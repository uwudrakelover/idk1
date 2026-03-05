#ifndef _WIN32K_H
#define _WIN32K_H

#include "nt_types.h"

// GDI Types
typedef HANDLE HBRUSH;
typedef HANDLE HPEN;
typedef HANDLE HDC;
typedef HANDLE HBITMAP;

typedef struct _RECT {
  LONG left;
  LONG top;
  LONG right;
  LONG bottom;
} RECT, *PRECT;

// Kernel-mode GDI Stubs (Syscalls in standard NT)
HDC NtGdiCreateCompatibleDC(HDC hdc);
HBITMAP NtGdiCreateCompatibleBitmap(HDC hdc, int cx, int cy);
HBRUSH NtGdiCreateSolidBrush(DWORD crColor);
BOOLEAN NtGdiRectangle(HDC hdc, int left, int top, int right, int bottom);
BOOLEAN NtGdiDeleteObjectApp(HANDLE hobj);

// Bitmap Operations for UXTheme Engine
BOOLEAN NtGdiBitBlt(HDC hdcDest, int xDest, int yDest, int wDest, int hDest,
                    HDC hdcSrc, int xSrc, int ySrc, DWORD rop);

BOOLEAN NtGdiStretchBlt(HDC hdcDest, int xDest, int yDest, int wDest, int hDest,
                        HDC hdcSrc, int xSrc, int ySrc, int wSrc, int hSrc,
                        DWORD rop);

#endif // _WIN32K_H
