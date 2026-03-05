#include "hal.h"
#include "nt_types.h"


// Task State Segment limits for V8086 mode
#define V8086_EFLAGS_VM (1 << 17) // Virtual 8086 mode flag

// Basic 32-bit registers structure for entering V8086 mode via an IRET framing
typedef struct _V8086_CONTEXT {
  ULONG Edi;
  ULONG Esi;
  ULONG Ebp;
  ULONG Esp;
  ULONG Ebx;
  ULONG Edx;
  ULONG Ecx;
  ULONG Eax;
  ULONG Eip;
  ULONG Cs;
  ULONG Eflags;
  ULONG VirtualEsp;
  ULONG VirtualSs;
  ULONG Es;
  ULONG Ds;
  ULONG Fs;
  ULONG Gs;
} V8086_CONTEXT, *PV8086_CONTEXT;

void NtvdmInitSystem(void) {
  HalPrintText("NTVDM: Initializing NT Virtual DOS Machine Subsystem...\n");
  HalPrintText("NTVDM: Preparing V8086 Task State structures.\n");

  // In a full implementation, NTVDM requires jumping back to ring 3 with the VM
  // flag set. For now, it's stubbed out.
}

BOOLEAN NtvdmExecuteDosApp(PVOID MemoryPointer, ULONG Size) {
  HalPrintText("NTVDM: Entering Virtual-8086 mode for legacy execution...\n");
  // Stub
  return FALSE;
}
