#include "user32_stub.h"
#include "hal.h"

ATOM RegisterClassExA(const WNDCLASSEXA *lpwcx) {
  if (lpwcx && lpwcx->lpszClassName) {
    HalPrintText("User32: RegisterClassExA called for class '");
    HalPrintText(lpwcx->lpszClassName);
    HalPrintText("'\n");
    return (ATOM)1;
  }
  return 0;
}

HWND CreateWindowExA(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName,
                     DWORD dwStyle, int X, int Y, int nWidth, int nHeight,
                     HWND hWndParent, HMENU hMenu, HINSTANCE hInstance,
                     LPVOID lpParam) {
  HalPrintText("User32: CreateWindowExA called for Window '");
  HalPrintText(lpWindowName ? lpWindowName : "Unknown");
  HalPrintText("'\n");
  return (HWND)0x2000;
}

BOOL GetMessageA(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin,
                 UINT wMsgFilterMax) {
  // Stub: block and sleep or return FALSE to quit immediately
  return FALSE; // returning FALSE quits the message loop for this stub
}

BOOL TranslateMessage(const MSG *lpMsg) { return TRUE; }

LRESULT DispatchMessageA(const MSG *lpMsg) { return 0; }

LRESULT DefWindowProcA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam) {
  return 0;
}
