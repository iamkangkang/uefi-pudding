# pudding UEFI port (Xiaomi 17 / SM8850)

This package is the HakiOS Xiaomi 17 UEFI port adapted to the UniXNU firmware
layout. It is derived from Project-Silicium Mu-Silicium
`7a2ada19841a129f86fb791c0b9a710436c849a4` with the HakiOS pudding additions
(`Platforms/Xiaomi/puddingPkg`, `Binaries/pudding`, `Resources/DTBs/pudding.dtb`,
timer/menu/display patches, and `BootManager`/`Sec` changes).

## Inputs and geometry

- FD: `SILICIUM_UEFI.fd`, base `0xC6900000`, size `0x300000`, Android boot
  header v4, gzip kernel, appended DTB (`Resources/Configs/pudding.toml`).
- Device tree: `FdtBlob/pudding.dtb` (embedded) and
  `Resources/DTBs/pudding.dtb` (boot-image DTB), both from the live Xiaomi 17
  device tree; see `FdtBlob/Source.txt`.
- Vendor UEFI drivers: `Binaries/pudding/` from the device's own firmware,
  plus the patched UFS driver `Binaries/UFSDxe/UFSDxe.efi`.
- Memory map: `Library/MemoryMapLib/MemoryMapLib.c` reserves the SM8850
  display, PIL, kernel and FD windows used by this port.

## UniXNU integration

`pudding.dsc` builds and `pudding.fdf` embeds the shared UniXNU modules:

- `UniXNUPkg/Application/UniXNU/UniXNU.inf`
- `UniXNUPkg/Driver/UniXNUDxe/UniXNUDxe.inf`
- `UniXNUPkg/Driver/UniXNURamDiskDxe/UniXNURamDiskDxe.inf`
- `DarwinBootPkg/Driver/DarwinBoot.inf`

`Include/DXE.inc` and `Include/APRIORI.inc` provide `DiskIoDxe`,
`PartitionDxe` and `Fat` from the shared EDK II tree. The board's
`[firmware] patches` list in `UniXNU-pudding/board.toml` applies the
`Resources/MuPatches` edits to the external Mu_Basecore checkout.

Build from the UniXNU checkout:

```sh
./unixnu build firmware -D ../UniXNU-pudding --uefi ../uefi-pudding --target DEBUG --clang-bin /path/to/matching-llvm
```

The host needs matching `clang`, `lld-link`, `llvm-lib` and `llvm-rc`
versions in `--clang-bin`.
