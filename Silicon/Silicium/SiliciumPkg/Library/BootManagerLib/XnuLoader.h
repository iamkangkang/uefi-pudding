#ifndef _XNU_LOADER_H_
#define _XNU_LOADER_H_

//
// The boot shim copies everything appended after the UEFI FD to this address.
// The region is marked reserved in the device memory map.
//
// Xiaomi 17 (pudding) and 17 Pro Max (popsicle): 0xE0600000. Both device trees leave 0xD8800000-0xF3800000
// free, but /proc/iomem shows RAM only from 0xE0530000 (the firmware holds back the rest). Between
// tz_merged_region (ends 0xD8800000) and trust_ui_vm_region (starts 0xF3800000). Must match
// tools/ios-hyper/mkbase.py, the "XNU Payload" entry of both packages' MemoryMapLib and PAYLOAD_BASE in loader.c.
//
#define XNU_PAYLOAD_BASE      0xE0600000ULL
#define XNU_PAYLOAD_MAX_SIZE  0x04000000ULL
#define XNU_PAYLOAD_MAGIC     0x50554E58 // "XNUP"

typedef struct {
  UINT32 Magic;
  UINT32 Size;
} XNU_PAYLOAD_HEADER;

// The header is followed by entries; an empty name ends the list.
typedef struct {
  CHAR8  Name[16];
  UINT32 Size;
  UINT32 Reserved;
  // UINT8 Data[Size], padded to 16 bytes
} XNU_PAYLOAD_ENTRY;

VOID
XnuLoaderMain ();

#endif /* _XNU_LOADER_H_ */
