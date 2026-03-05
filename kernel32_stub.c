#include "kernel32_stub.h"
#include "hal.h"

static DWORD LastError = 0;

BOOLEAN CreateProcessA(LPCSTR lpApplicationName, LPSTR lpCommandLine,
                       LPVOID lpProcessAttributes, LPVOID lpThreadAttributes,
                       BOOLEAN bInheritHandles, DWORD dwCreationFlags,
                       LPVOID lpEnvironment, LPCSTR lpCurrentDirectory,
                       LPSTARTUPINFOA lpStartupInfo,
                       LPPROCESS_INFORMATION lpProcessInformation) {
  HalPrintText("Kernel32: CreateProcessA called for ");
  HalPrintText(lpApplicationName ? lpApplicationName
                                 : (lpCommandLine ? lpCommandLine : "Unknown"));
  HalPrintText("\n");

  // Stub: simulate process creation success
  if (lpProcessInformation) {
    lpProcessInformation->hProcess = (HANDLE)0x1000;
    lpProcessInformation->hThread = (HANDLE)0x1004;
    lpProcessInformation->dwProcessId = 1234;
    lpProcessInformation->dwThreadId = 5678;
  }
  LastError = 0;
  return TRUE;
}

void ExitProcess(UINT uExitCode) {
  HalPrintText("Kernel32: ExitProcess called.\n");
  // Halt the current "thread" (which is everything in this stub)
  while (1) {
    __asm__ volatile("hlt");
  }
}

DWORD GetLastError(void) { return LastError; }
