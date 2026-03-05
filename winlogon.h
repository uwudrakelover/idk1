#ifndef _WINLOGON_H
#define _WINLOGON_H

#include "nt_types.h"

// Define basic Winlogon States
typedef enum _WLX_SAS_STATE {
  WlxLoggedOut,
  WlxLoggingIn,
  WlxLoggedOn,
  WlxLocked,
  WlxShuttingDown
} WLX_SAS_STATE;

void WinlogonInitSystem(void);
void WinlogonRunMainLoop(void);
void WinlogonSimulateSAS(void); // Simulate CTRL+ALT+DEL

#endif // _WINLOGON_H
