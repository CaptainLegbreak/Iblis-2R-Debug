// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters
void sub_0000000140B88B10(unsigned char, void*);   // 0x0000000140B88B10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B88E10(unsigned char, void*);   // 0x0000000140B88E10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B890E0(unsigned char, void*);   // 0x0000000140B890E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B893D0(unsigned char, void*, int, int, int);   // 0x0000000140B893D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B896D0
void sub_0000000140B896D0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    switch (pArg2->eLevelId)
    {
    case 79:
        sub_0000000140B88B10(nArg1, pArg2);
        break;
    case 80:
        sub_0000000140B88E10(nArg1, pArg2);
        break;
    case 81:
        sub_0000000140B890E0(nArg1, pArg2);
    }
    int nLocal1 = pArg2->tCoords.nSizeTileX / 8 - 4;
    int nLocal2 = pArg2->tCoords.nSizeTileY / 8 - 4;
    int fPlace = 0;
    switch (pArg2->eLevelId)
    {
    case 79:
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 631, 0, 0, 15);
#line 292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        sub_0000000140B893D0(nArg1, pArg2, 618, 618, 4);
        sub_0000000140B893D0(nArg1, pArg2, 616, 617, 0);
        sub_0000000140B893D0(nArg1, pArg2, 615, 615, 0);
        break;
    case 80:
        sub_0000000140B629A0(nArg1, pArg2, 3, 3, 629, 0, false);
        sub_0000000140B629A0(nArg1, pArg2, nLocal1, 3, 629, 1, false);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 630, 0, 0, 15);
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 630, 1, 0, 15);
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 631, 0, 0, 15);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        sub_0000000140B893D0(nArg1, pArg2, 635, 635, 4);
        sub_0000000140B893D0(nArg1, pArg2, 633, 634, 0);
        sub_0000000140B893D0(nArg1, pArg2, 632, 632, 0);
        break;
    case 81:
        sub_0000000140B629A0(nArg1, pArg2, 3, nLocal2, 646, 0, false);
        sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal2, 646, 1, false);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 647, 0, 0, 15);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 647, 1, 0, 15);
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 631, 0, 0, 15);
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        sub_0000000140B893D0(nArg1, pArg2, 651, 651, 4);
        sub_0000000140B893D0(nArg1, pArg2, 649, 650, 0);
        sub_0000000140B893D0(nArg1, pArg2, 648, 648, 0);
        break;
    case 82:
        sub_0000000140B629A0(nArg1, pArg2, 0, 0, 652, 0, false);
    }
}
