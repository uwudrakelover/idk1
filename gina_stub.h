#ifndef _GINA_STUB_H
#define _GINA_STUB_H

#include "nt_types.h"

// GINA functions prefixed with Wlx (Windows Logon eXtension)
typedef struct _WLX_DISPATCH_VERSION_1_0 {
  BOOLEAN (*WlxDisplaySASNotice)(PVOID pWlxContext);
  BOOLEAN (*WlxLoggedOutSAS)(PVOID pWlxContext);
  BOOLEAN (*WlxActivateUserShell)(PVOID pWlxContext, PVOID pszDesktopName,
                                  PVOID pszMprLogonScripts, PVOID pEnvironment);
  BOOLEAN (*WlxLoggedOnSAS)(PVOID pWlxContext);
  BOOLEAN (*WlxDisplayLockedNotice)(PVOID pWlxContext);
} WLX_DISPATCH_VERSION_1_0, *PWLX_DISPATCH_VERSION_1_0;

// Stubbed Default GINA implementation
BOOLEAN DefaultGinaDisplaySASNotice(PVOID pWlxContext);
BOOLEAN DefaultGinaLoggedOutSAS(PVOID pWlxContext);
BOOLEAN DefaultGinaActivateUserShell(PVOID pWlxContext, PVOID pszDesktopName,
                                     PVOID pszMprLogonScripts,
                                     PVOID pEnvironment);

#endif // _GINA_STUB_H
