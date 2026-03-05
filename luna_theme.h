#ifndef _LUNA_THEME_H
#define _LUNA_THEME_H

#include "nt_types.h"

// Luna Theme Colors (Windows XP Default Blue - "Homestead")
#define LUNA_BLUE_ACTIVE_TITLE_START 0x00A52C00 // BGR
#define LUNA_BLUE_ACTIVE_TITLE_END 0x00C76629   // BGR
#define LUNA_BLUE_WINDOW_BORDER 0x00E4A100      // BGR
#define LUNA_BLUE_TASKBAR 0x00E94F24            // BGR

// Luna Theme Colors (Windows XP Silver - "Metallic")
#define LUNA_SILVER_ACTIVE_TITLE_START 0x00C4C1B0
#define LUNA_SILVER_ACTIVE_TITLE_END 0x00E7E6DE
#define LUNA_SILVER_WINDOW_BORDER 0x008E8972
#define LUNA_SILVER_TASKBAR 0x00D9D5CD

// Luna Theme Colors (Windows XP Olive Green)
#define LUNA_OLIVE_ACTIVE_TITLE_START 0x00618086
#define LUNA_OLIVE_ACTIVE_TITLE_END 0x0094ABAE
#define LUNA_OLIVE_WINDOW_BORDER 0x00789E62
#define LUNA_OLIVE_TASKBAR 0x008CA09A

// UXTheme/Metrics Constants
#define LUNA_TITLEBAR_HEIGHT 30
#define LUNA_BORDER_WIDTH 3
#define LUNA_SCROLLBAR_WIDTH 17
#define LUNA_CAPTION_BUTTON_WIDTH 21
#define LUNA_CAPTION_BUTTON_HEIGHT 21

// Default Desktop Background Color (when no wallpaper)
#define XP_DESKTOP_COLOR 0x00D66E3A // Classic XP Blue Desktop (#3A6ED6 BGR)

void LunaInitTheme(void);

#endif // _LUNA_THEME_H
