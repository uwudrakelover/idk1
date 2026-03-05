#include "luna_theme.h"
#include "hal.h"

void LunaInitTheme(void) {
  HalPrintText("UXTHEME: Initializing Microsoft Luna Visual Style...\n");
  HalPrintText(
      "UXTHEME: Setting default profile to 'Homestead' (Default Blue).\n");
  // Theme application logic requires deep hooks into user32/win32k.
}
