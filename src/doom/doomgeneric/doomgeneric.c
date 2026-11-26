#include <stdio.h>

#include "m_argv.h"
#include "z_zone.h"
#include "doomgeneric.h"

byte *DG_ScreenBuffer = NULL;
uint32_t DG_Palette_Colors[256];
boolean DG_ScreenBuffer_Valid = false;
boolean DG_Palette_Changed = false;

void M_FindResponseFile(void);
void D_DoomMain (void);

void doomgeneric_Create(int argc, char **argv)
{
  // save arguments
  myargc = argc;
  myargv = argv;

  M_FindResponseFile();

  DG_ScreenBuffer_Valid = 0;

  DG_Init();

  D_DoomMain ();
}

