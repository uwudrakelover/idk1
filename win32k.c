#include "win32k.h"
#include "hal.h"

HDC NtGdiCreateCompatibleDC(HDC hdc) {
  HalPrintText("Win32k: NtGdiCreateCompatibleDC called.\n");
  return (HDC)0x3000;
}

HBITMAP NtGdiCreateCompatibleBitmap(HDC hdc, int cx, int cy) {
  HalPrintText("Win32k: NtGdiCreateCompatibleBitmap called.\n");
  return (HBITMAP)0x3001;
}

HBRUSH NtGdiCreateSolidBrush(DWORD crColor) {
  HalPrintText("Win32k: NtGdiCreateSolidBrush called.\n");
  return (HBRUSH)0x3002;
}

BOOLEAN NtGdiRectangle(HDC hdc, int left, int top, int right, int bottom) {
  HalPrintText("Win32k: NtGdiRectangle drawn.\n");
  return TRUE;
}

BOOLEAN NtGdiDeleteObjectApp(HANDLE hobj) { return TRUE; }

BOOLEAN NtGdiBitBlt(HDC hdcDest, int xDest, int yDest, int wDest, int hDest,
                    HDC hdcSrc, int xSrc, int ySrc, DWORD rop) {
  HalPrintText("Win32k: NtGdiBitBlt executed (Theme Rendering).\n");
  return TRUE;
}

BOOLEAN NtGdiStretchBlt(HDC hdcDest, int xDest, int yDest, int wDest, int hDest,
                        HDC hdcSrc, int xSrc, int ySrc, int wSrc, int hSrc,
                        DWORD rop) {
  HalPrintText("Win32k: NtGdiStretchBlt executed (Theme Rendering).\n");
  return TRUE;
}
