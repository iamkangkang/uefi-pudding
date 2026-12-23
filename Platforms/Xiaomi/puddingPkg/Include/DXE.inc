  INF MdeModulePkg/Core/Dxe/DxeMain.inf
  INF MdeModulePkg/Universal/PCD/Dxe/Pcd.inf

  INF Binaries/pudding/QcomPkg/Drivers/EnvDxe/EnvDxeEnhanced.inf

  INF MdeModulePkg/Universal/ReportStatusCodeRouter/RuntimeDxe/ReportStatusCodeRouterRuntimeDxe.inf
  INF MdeModulePkg/Universal/StatusCodeHandler/RuntimeDxe/StatusCodeHandlerRuntimeDxe.inf
  INF ArmPkg/Drivers/CpuDxe/CpuDxe.inf
  INF MdeModulePkg/Core/RuntimeDxe/RuntimeDxe.inf
  INF MdeModulePkg/Universal/SecurityStubDxe/SecurityStubDxe.inf

  INF Binaries/pudding/QcomPkg/Drivers/ShmBridgeDxe/ShmBridgeDxeLA.inf
  INF Binaries/pudding/QcomPkg/Drivers/TzDxe/ScmDxeCompat.inf
  INF Binaries/pudding/QcomPkg/Drivers/TzDxe/TzDxeLA.inf

  INF MdeModulePkg/Universal/WatchdogTimerDxe/WatchdogTimer.inf
  INF MdeModulePkg/Universal/CapsuleRuntimeDxe/CapsuleRuntimeDxe.inf
  INF MdeModulePkg/Universal/Variable/RuntimeDxe/VariableRuntimeDxe.inf
  INF EmbeddedPkg/EmbeddedMonotonicCounter/EmbeddedMonotonicCounter.inf
  INF MdeModulePkg/Universal/ResetSystemRuntimeDxe/ResetSystemRuntimeDxe.inf
  INF EmbeddedPkg/RealTimeClockRuntimeDxe/RealTimeClockRuntimeDxe.inf
  INF EmbeddedPkg/MetronomeDxe/MetronomeDxe.inf
  INF MdeModulePkg/Universal/HiiDatabaseDxe/HiiDatabaseDxe.inf
  INF ArmPkg/Drivers/ArmGicDxe/ArmGicDxe.inf
  INF ArmPkg/Drivers/TimerDxe/TimerDxe.inf

  INF Binaries/pudding/QcomPkg/Drivers/ChipInfoDxe/ChipInfoDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/PlatformInfoDxe/PlatformInfoDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/DALSYSDxe/DALSYSDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/HALIOMMUDxe/HALIOMMUDxe.inf 
  INF Binaries/pudding/QcomPkg/Drivers/HWIODxe/HWIODxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/QupDxe/QupDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/GpiDxe/GpiDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/I2CDxe/I2CDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/I3CMasterDxe/I3CMasterDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/SPIDxe/SPIDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/TLMMDxe/TLMMDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/PmicDxe/PmicDxeLa.inf

  INF MdeModulePkg/Universal/DevicePathDxe/DevicePathDxe.inf

  # UniXNU
  INF UniXNUPkg/Driver/UniXNURamDiskDxe/UniXNURamDiskDxe.inf
  # The XNU loader is part of the firmware: a driver loaded from a volume is
  # refused by the image verification of this build.
  INF DarwinBootPkg/Driver/DarwinBoot.inf

  INF MdeModulePkg/Universal/Disk/DiskIoDxe/DiskIoDxe.inf
  INF MdeModulePkg/Universal/Disk/PartitionDxe/PartitionDxe.inf

  INF FatPkg/EnhancedFatDxe/Fat.inf
  INF MdeModulePkg/Universal/Disk/UnicodeCollation/EnglishDxe/EnglishDxe.inf

  # UFSDxe ON (ios-hyper 12-12: the slot b menu needs the storage; = the 11-23 03:44 build in hakios27-ufsB.img)
  INF puddingPkg/Binaries/UFSDxe/UFSDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/CmdDbDxe/CmdDbDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/PwrUtilsDxe/PwrUtilsDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/RpmhDxe/RpmhDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/NpaDxe/NpaDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/ULogDxe/ULogDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/MailboxDxe/MailboxDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/QcomScmiDxe/QcomScmiDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/VcsDxe/VcsDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/ClockDxe/ClockDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/SPMIDxe/SPMIDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/ICBDxe/ICBDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/SmemDxe/SmemDxe.inf
  INF MdeModulePkg/Universal/BdsDxe/BdsDxe.inf

  INF Binaries/pudding/QcomPkg/Drivers/RscDxe/RscDxe.inf

  INF EmbeddedPkg/SimpleTextInOutSerial/SimpleTextInOutSerial.inf
  INF MdeModulePkg/Universal/PrintDxe/PrintDxe.inf
  INF MdeModulePkg/Universal/Console/ConPlatformDxe/ConPlatformDxe.inf
  INF MdeModulePkg/Universal/Console/ConSplitterDxe/ConSplitterDxe.inf
  INF MdeModulePkg/Universal/Console/GraphicsConsoleDxe/GraphicsConsoleDxe.inf

!if $(USE_CUSTOM_DISPLAY_DRIVER) == 1
  INF Binaries/pudding/QcomPkg/Drivers/CPRDxe/CPRDxe.inf
!endif
  INF Binaries/pudding/QcomPkg/Drivers/SdccDxe/SdccDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/FeatureEnablerDxe/FeatureEnablerDxe.inf

!if $(USE_CUSTOM_DISPLAY_DRIVER) == 1
  INF Binaries/pudding/QcomPkg/Drivers/DisplayDxe/DisplayDxe.inf
!else
  INF SiliciumPkg/Drivers/SimpleFbDxe/SimpleFbDxe.inf
!endif

  INF Binaries/pudding/QcomPkg/Drivers/ButtonsDxe/ButtonsDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/ChargerExDxe/ChargerExDxe.inf
  INF Binaries/pudding/MiPkg/Protocol/MiToken/MiTokenDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/OcdtDxe/OplusProject.inf
  INF Binaries/pudding/QcomPkg/Drivers/IPCCDxe/IPCCDxe.inf
  #INF Binaries/pudding/QcomPkg/Drivers/GLinkDxe/GLinkDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/PmicGlinkDxe/PmicGlinkSoccpDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/QcomChargerDxe/QcomChargerDxeLAGio.inf
  INF Binaries/pudding/QcomPkg/Drivers/UsbPwrCtrlDxe/UsbPwrCtrlDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/TsensDxe/TsensDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/DDRInfoDxe/DDRInfoDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/UsbfnDwc3Dxe/UsbfnDwc3Dxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/XhciPciEmulationDxe/XhciPciEmulationDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/XhciDxe/XhciDxe.inf

  INF MdeModulePkg/Bus/Usb/UsbBusDxe/UsbBusDxe.inf
  INF MdeModulePkg/Bus/Usb/UsbKbDxe/UsbKbDxe.inf
  INF MdeModulePkg/Bus/Usb/UsbMassStorageDxe/UsbMassStorageDxe.inf

  INF Binaries/pudding/QcomPkg/Drivers/UsbMsdDxe/UsbMsdDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/UsbDeviceDxe/UsbDeviceDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/UsbConfigDxe/UsbConfigDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/UsbInitDxe/UsbInitDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/UCDxe/UCDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/RNGDxe/RngDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/PILDxe/PILDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/PILProxyDxe/PILProxyDxe.inf
  INF Binaries/pudding/QcomPkg/Drivers/SPSSDxe/SPSSDxe.inf
