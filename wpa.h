#ifndef _WPA_H
#define _WPA_H

#include "nt_types.h"

// Hardware ID Structure
typedef struct _WPA_HARDWARE_ID {
  ULONG CpuId[4];      // Result of CPUID instruction
  UCHAR MacAddress[6]; // Network card MAC
  ULONG HddSerial;     // Primary disk serial
} WPA_HARDWARE_ID, *PWPA_HARDWARE_ID;

void WpaInitSystem(void);
BOOLEAN WpaCheckActivationStatus(void);
ULONG WpaGenerateHardwareHash(void);

// OOBE (Out-Of-Box Experience)
BOOLEAN WpaIsOobeComplete(void);
void WpaSetOobeComplete(BOOLEAN status);

#endif // _WPA_H
