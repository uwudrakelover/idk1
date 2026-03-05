#include "cm.h"
#include "csrss.h"
#include "hal.h"
#include "idt.h"
#include "io.h"
#include "mm.h"
#include "ob.h"
#include "ps.h"
#include "wpa.h"

// We must enforce this function to be at the very top of the compiled binary
// so the CASM bootloader jumps right into it at physical address 0x8000.
// We use a GCC section attribute to ensure the linker puts it first.
void __attribute__((section(".text.entry"))) NtoskrnlEntry(void) {

  HalInitVga();
  HalInitIdt();
  HalInitPic();

  // Clear the screen to a classic Windows NT Setup Blue Screen color
  HalClearScreen(NT_DEFAULT_COLOR);

  // Print a startup message
  HalPrintText("Windows NT Kernel Version 5.1 (Build 2600.x86_64)\n");
  HalPrintText("1 System Processor [1024 MB Memory] Multiprocessor Free.\n");
  HalPrintText("\n");

  // HAL Initializations for XP 1-to-1 parity
  HalInitAcpi();
  HalInitApic();

  HalPrintText("Starting the Executive...\n");
  MmInitSystem();
  CmInitSystem();
  ObInitSystem();
  PsInitSystem();
  IoInitSystem();
  WpaInitSystem();
  CsrssInitSystem();

  // Handshake verification
  if (!WpaCheckActivationStatus()) {
    HalPrintText("SYSTEM HALTED: Software Activation Required. Please contact "
                 "Microsoft.\n");
    while (1)
      __asm__ volatile("hlt");
  }

  // Check if OOBE has run. If not, trigger it.
  if (!WpaIsOobeComplete()) {
    extern void MsoobeRunSetup(void);
    MsoobeRunSetup();
    WpaSetOobeComplete(TRUE);
  }

  // NT 5.1 properly hands off to the Session Manager Subsystem
  // which will then start CSRSS and Winlogon.
  extern void SmssInitSystem(void);
  SmssInitSystem();

  // Infinite loop representing an idle thread for now
  while (1) {
    __asm__ volatile("hlt");
  }
}
