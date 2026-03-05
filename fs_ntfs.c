#include "fs_ntfs.h"
#include "hal.h"
#include "mm.h"

static PDRIVER_OBJECT NtfsDriverObject;
static PDEVICE_OBJECT NtfsDeviceObject;

static NTSTATUS NtfsDispatch(struct _DEVICE_OBJECT *DeviceObject, PIRP Irp) {
  if (Irp->MajorFunction == IRP_MJ_READ) {
    HalPrintText("NtfsDispatch: Simulating NTFS IRP_MJ_READ.\n");
    HalPrintText("NTFS: Parsing Master File Table ($MFT)...\n");
    // Stub: Emulate reading MFT record
    Irp->IoStatus = STATUS_SUCCESS;
    return STATUS_SUCCESS;
  }

  // In a real implementation we would parse VBR, jump to MftLcn, and read
  // records As well as journaling if required.
  Irp->IoStatus = STATUS_NOT_IMPLEMENTED;
  return STATUS_NOT_IMPLEMENTED;
}

static NTSTATUS NtfsDriverEntry(PDRIVER_OBJECT DriverObject,
                                PVOID RegistryPath) {
  for (int i = 0; i < 28; i++) {
    DriverObject->MajorFunction[i] = NtfsDispatch;
  }
  return IoCreateDevice(DriverObject, 0, &NtfsDeviceObject);
}

void NtfsInitSystem(void) {
  HalPrintText("NtfsInitSystem: Initializing NTFS 3.1 Driver...\n");

  NtfsDriverObject = (PDRIVER_OBJECT)ExAllocatePoolWithTag(
      NonPagedPool, sizeof(DRIVER_OBJECT), MEM_TAG('N', 't', 'f', 's'));

  if (NtfsDriverObject) {
    NtfsDriverEntry(NtfsDriverObject, NULL);
  }

  // Simple verification
  PIRP testIrp = IoAllocateIrp(IRP_MJ_READ, NULL, 512);
  if (testIrp) {
    IoCallDriver(NtfsDeviceObject, testIrp);
    IoFreeIrp(testIrp);
  }
}
