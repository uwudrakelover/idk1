#include "hal.h"
#include "nt_types.h"


// Simulated MSOOBE logic

void MsoobeRunSetup(void) {
  HalClearScreen(0x1F); // Bright Blue background for OOBE "Sky"
  HalPrintText("\n\n\n");
  HalPrintText("                   Microsoft Windows XP\n\n");
  HalPrintText("       Welcome to Microsoft Windows\n");
  HalPrintText(
      "       Let's spend a few minutes setting up your computer.\n\n");
  HalPrintText("       [ Next > ]\n\n");

  // Simulate playing Brian Eno's "Title.wma"
  HalPrintText("       (♪ Playing 'Title' by Brian Eno ♪)\n");

  // Stub: Simulate user clicking Next and finishing setup
}
