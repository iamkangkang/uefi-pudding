# Agent instructions

## Responsibility

Maintain the Xiaomi 17 (pudding) UEFI port for UniXNU: board memory map,
platform initialization, firmware modules, UniXNU/DarwinBoot integration,
firmware packaging, and hardware handoff.

## Required reading

1. Read `README.md`, `Building.md`, and `Platforms/Xiaomi/puddingPkg/PORTING.md`.
2. Read [firmware integration](https://unixnu.com/porting/uefi-firmware) and
   the shared `UniXNUPkg` / `DarwinBoot` module sources in the UniXNU checkout.
3. Read the pudding device repository
   [`UniXNU-pudding`](https://github.com/UniXNU/UniXNU-pudding) `board.toml`
   `[firmware]` section and `docs/IPHONE11_8_18.7.12_MIGRATION.md`.
4. Read [payload](https://unixnu.com/concepts/payload),
   [building](https://unixnu.com/building), and
   [bring-up](https://unixnu.com/porting/bring-up) before image assembly.

## Implementation

Keep pudding hardware policy in this repository and shared XNU firmware
integration in UniXNU (`package/UniXNUPkg`, `drivers/DarwinBoot`). Preserve
protocol GUIDs, firmware filenames, FD geometry and the `pudding.toml` boot
image configuration. The `Binaries/pudding` vendor driver set and live-device
DTB are board inputs and must stay consistent with the source package.

## Verification

Build from the UniXNU checkout:

```sh
./unixnu build firmware -D ../UniXNU-pudding --uefi ../uefi-pudding --target DEBUG
```

Report the command, source revision, firmware size and SHA-256, and whether
the FV contains `UniXNU`, `UniXNUDxe`, `UniXNURamDiskDxe`, `DarwinBoot`,
`DiskIoDxe`, `PartitionDxe` and `Fat`. Device boot observations belong in the
device repository's `porting.toml` and `docs/BRINGUP_STATUS.md`.
