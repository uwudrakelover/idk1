#include "wpa.h"
#include "hal.h"

static BOOLEAN IsActivated = FALSE;
static BOOLEAN IsOobeComplete = FALSE; // Simulates HKLM\...\WPAEvents\OOBETimer
static WPA_HARDWARE_ID HardwareId;

// Read CPUID values (stubs actual cpuid inline assembly for now)
static void WpaGetCpuId(ULONG *eax, ULONG *ebx, ULONG *ecx, ULONG *edx) {
  // __asm__ volatile("cpuid" : "=a"(*eax), "=b"(*ebx), "=c"(*ecx), "=d"(*edx) :
  // "a"(1)); Stubbing returns for safety
  *eax = 0x12345678;
  *ebx = 0x87654321;
  *ecx = 0xAA55AA55;
  *edx = 0x55AA55AA;
}

ULONG WpaGenerateHardwareHash(void) {
  HalPrintText("WPA: Generating Hardware ID Hash...\n");

  WpaGetCpuId(&HardwareId.CpuId[0], &HardwareId.CpuId[1], &HardwareId.CpuId[2],
              &HardwareId.CpuId[3]);

  // Stub MAC and HDD
  HardwareId.MacAddress[0] = 0x00;
  HardwareId.MacAddress[1] = 0x1A;
  HardwareId.MacAddress[2] = 0x2B;
  HardwareId.MacAddress[3] = 0x3C;
  HardwareId.MacAddress[4] = 0x4D;
  HardwareId.MacAddress[5] = 0x5E;
  HardwareId.HddSerial = 0xDEADBEEF;

  ULONG hash = 0;
  for (int i = 0; i < 4; i++)
    hash ^= HardwareId.CpuId[i];
  hash ^= HardwareId.HddSerial;
  for (int i = 0; i < 6; i++)
    hash ^= (ULONG)HardwareId.MacAddress[i] << (i % 4) * 8;

  return hash;
}

void WpaInitSystem(void) {
  HalPrintText("WpaInitSystem: Initializing Windows Product Activation...\n");

  ULONG hwHash = WpaGenerateHardwareHash();

  // Print the hash (simplified hex print)
  HalPrintText("WPA Hardware Hash generated.\n");

  // Stub checking activation (Always pre-activated for Corporate VLK feel)
  IsActivated = TRUE;
}

BOOLEAN WpaCheckActivationStatus(void) { return IsActivated; }

BOOLEAN WpaIsOobeComplete(void) { return IsOobeComplete; }

void WpaSetOobeComplete(BOOLEAN status) { IsOobeComplete = status; }
