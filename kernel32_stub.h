#ifndef _KERNEL32_STUB_H
#define _KERNEL32_STUB_H

#include "nt_types.h"

// Basic Win32 types
typedef PVOID HANDLE;
typedef ULONG DWORD;
typedef USHORT WORD;
typedef UCHAR BYTE;
typedef CHAR *LPSTR;
typedef const CHAR *LPCSTR;
typedef PVOID LPVOID;

// Process creation structures
typedef struct _STARTUPINFOA {
  DWORD cb;
  LPSTR lpReserved;
  LPSTR lpDesktop;
  LPSTR lpTitle;
  // (Truncated for simplicity)
} STARTUPINFOA, *LPSTARTUPINFOA;

typedef struct _PROCESS_INFORMATION {
  HANDLE hProcess;
  HANDLE hThread;
  DWORD dwProcessId;
  DWORD dwThreadId;
} PROCESS_INFORMATION, *PPROCESS_INFORMATION, *LPPROCESS_INFORMATION;

// Kernel32 APIs
BOOLEAN CreateProcessA(LPCSTR lpApplicationName, LPSTR lpCommandLine,
                       LPVOID lpProcessAttributes, LPVOID lpThreadAttributes,
                       BOOLEAN bInheritHandles, DWORD dwCreationFlags,
                       LPVOID lpEnvironment, LPCSTR lpCurrentDirectory,
                       LPSTARTUPINFOA lpStartupInfo,
                       LPPROCESS_INFORMATION lpProcessInformation);

void ExitProcess(UINT uExitCode);
DWORD GetLastError(void);

#endif // _KERNEL32_STUB_H
