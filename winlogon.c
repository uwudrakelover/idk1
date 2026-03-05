#include "winlogon.h"
#include "gina_stub.h"
#include "hal.h"
#include "kernel32_stub.h"
#include "user32_stub.h"

// The Master Session State
static WLX_SAS_STATE CurrentSessionState = WlxLoggedOut;

// GINA Implementation Stubs
BOOLEAN DefaultGinaDisplaySASNotice(PVOID pWlxContext) {
  HalClearScreen(0x01); // Dark blue "welcome" screen background
  HalPrintText("============================================\n");
  HalPrintText("               Welcome to Windows           \n");
  HalPrintText("       Press CTRL + ALT + DEL to begin      \n");
  HalPrintText("============================================\n");
  return TRUE;
}

BOOLEAN DefaultGinaLoggedOutSAS(PVOID pWlxContext) {
  HalClearScreen(0x01);
  HalPrintText("============================================\n");
  HalPrintText("                Log On to Windows           \n");
  HalPrintText(" User name: Administratior                  \n");
  HalPrintText(" Password:  ********                        \n");
  HalPrintText("                                            \n");
  HalPrintText("                [ OK ]       [ Cancel ]     \n");
  HalPrintText("============================================\n");

  // Simulate user clicking OK
  return TRUE;
}

BOOLEAN DefaultGinaActivateUserShell(PVOID pWlxContext, PVOID pszDesktopName,
                                     PVOID pszMprLogonScripts,
                                     PVOID pEnvironment) {
  HalPrintText("WINLOGON: GINA Authenticated. Loading User Profile...\n");
  HalPrintText("WINLOGON: Starting User Shell (explorer.exe)...\n");

  STARTUPINFOA si = {0};
  PROCESS_INFORMATION pi = {0};

  CreateProcessA("C:\\WINDOWS\\explorer.exe", NULL, NULL, NULL, FALSE, 0, NULL,
                 NULL, &si, &pi);

  return TRUE;
}

// Winlogon Main Engine
void WinlogonInitSystem(void) {
  HalPrintText("WINLOGON: Starting Windows Logon Process...\n");
  CurrentSessionState = WlxLoggedOut;
}

void WinlogonRunMainLoop(void) {
  // Stage 1: Display the "Press CTRL ALT DEL" screen
  if (CurrentSessionState == WlxLoggedOut) {
    DefaultGinaDisplaySASNotice(NULL);
  }
}

void WinlogonSimulateSAS(void) {
  // Simulating a hardware interrupt triggering the SAS
  HalPrintText("\n[SYSTEM] SAS (CTRL+ALT+DEL) Caught by Winlogon!\n");

  if (CurrentSessionState == WlxLoggedOut) {
    // Stage 2: Display Logon Dialog
    CurrentSessionState = WlxLoggingIn;
    if (DefaultGinaLoggedOutSAS(NULL)) {
      // Stage 3: Authenticated
      CurrentSessionState = WlxLoggedOn;
      DefaultGinaActivateUserShell(NULL, "Default", NULL, NULL);
    }
  }
}
