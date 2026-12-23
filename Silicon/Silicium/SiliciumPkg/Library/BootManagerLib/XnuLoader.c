/**
  Start the HakiOS XNU loader from the "XNUP" payload the boot shim placed in RAM.

  Runs when BDS finds nothing to boot. If the payload carries "loader.efi", that is
  started straight from memory (it normally does not return). Otherwise a short report
  of what was found is printed on the screen and BDS goes on to its "no OS" screen.

  Unlike HakiOS's redwood stage 0, this never writes to storage: this port must
  not touch the phone's UFS, and its firmware carries no storage driver anyway.

  SPDX-License-Identifier: BSD-2-Clause-Patent
**/

#include <Uefi.h>

#include <Library/BaseLib.h>
#include <Library/BaseMemoryLib.h>
#include <Library/DebugLib.h>
#include <Library/UefiBootServicesTableLib.h>
#include <Library/UefiLib.h>

#include "XnuLoader.h"

//
// The payload is a list of named blobs. If it carries "loader.efi", that is
// the real XNU loader: start it straight from memory, so the loader can be
// iterated on without rebuilding this firmware.
//
STATIC
EFI_STATUS
StartPayloadLoader ()
{
  XNU_PAYLOAD_HEADER *Header = (XNU_PAYLOAD_HEADER *)XNU_PAYLOAD_BASE;
  UINT8              *Cursor;
  UINT8              *End;
  EFI_STATUS          Status;

  if (Header->Magic != XNU_PAYLOAD_MAGIC || Header->Size > XNU_PAYLOAD_MAX_SIZE) {
    Print (L"XNU loader: no payload at 0x%lx (magic %08x, size %x)\n", XNU_PAYLOAD_BASE, Header->Magic, Header->Size);
    return EFI_NOT_FOUND;
  }

  Cursor = (UINT8 *)(Header + 1);
  End    = Cursor + Header->Size;

  while (Cursor + sizeof (XNU_PAYLOAD_ENTRY) <= End) {
    XNU_PAYLOAD_ENTRY *Entry = (XNU_PAYLOAD_ENTRY *)Cursor;

    if (Entry->Name[0] == 0) {
      break;
    }

    if (AsciiStrnCmp (Entry->Name, "loader.efi", sizeof (Entry->Name)) == 0) {
      EFI_HANDLE Handle;

      Print (L"XNU loader: starting loader.efi (%u bytes) from the payload\n", Entry->Size);

      Status = gBS->LoadImage (FALSE, gImageHandle, NULL, Entry + 1, Entry->Size, &Handle);
      if (EFI_ERROR (Status)) {
        Print (L"XNU loader: LoadImage failed: %r\n", Status);
        return Status;
      }

      Status = gBS->StartImage (Handle, NULL, NULL);
      Print (L"XNU loader: loader.efi returned: %r\n", Status);
      return Status;
    }

    Cursor += sizeof (XNU_PAYLOAD_ENTRY) + ALIGN_VALUE (Entry->Size, 16);
  }

  Print (L"XNU loader: the payload carries no loader.efi\n");
  return EFI_NOT_FOUND;
}

VOID
XnuLoaderMain ()
{
  EFI_STATUS Status;

  Status = StartPayloadLoader ();
  DEBUG ((EFI_D_WARN, "XnuLoaderMain: %r\n", Status));

  // Leave what was printed readable before BDS draws its own screen.
  gBS->Stall (10000000);
}
