#ifndef _SHELL_ICONS_H
#define _SHELL_ICONS_H

// Windows XP Standard Icon Dimensions
// In older Windows, scaling vectors wasn't common; explicitly sized rasters
// were prioritized.
#define ICON_SIZE_SMALL 16
#define ICON_SIZE_LARGE 32
#define ICON_SIZE_EXTRA_LARGE 48
#define ICON_SIZE_JUMBO                                                        \
  64 // Added in later patches, occasionally used but 48 was the golden standard

// Standard XP Icon Color Depth: 32-bit (24-bit color + 8-bit alpha channel)
// This was a defining feature of XP vs Windows 2000.
#define ICON_COLOR_DEPTH 32

#endif // _SHELL_ICONS_H
