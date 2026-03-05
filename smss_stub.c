#include "hal.h"
#include "nt_types.h"
#include "winlogon.h"


void SmssInitSystem(void) {
  HalPrintText("SMSS: Initializing Session Manager Subsystem...\n");
  HalPrintText("SMSS: Creating Smss environment and starting sub-systems.\n");

  // In a real NT system, smss starts CSRSS and Winlogon.
  // We are simulating this linear handoff.

  HalPrintText("SMSS: Launching Winlogon.exe...\n");
  WinlogonInitSystem();
  WinlogonRunMainLoop();
}
