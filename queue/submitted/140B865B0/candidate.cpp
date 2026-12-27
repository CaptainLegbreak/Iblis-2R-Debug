// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters
void DRLGOUTDOORS_SpawnRandomOutdoorDS1(unsigned char, void*, int, int);   // 0x0000000140B63180
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B864C0(unsigned char, void*, int, int);   // 0x0000000140B864C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B865B0
int sub_0000000140B865B0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    switch (pArg2->eLevelId)
    {
    case 2:
        DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, 46, -1);
        sub_0000000140B864C0(nArg1, pArg2, 47, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 3:
        sub_0000000140B864C0(nArg1, pArg2, 48, 1);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 44, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 4:
        DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, 160, -1);
        DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, 45, -1);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 162, -1, 0, 15);
        sub_0000000140B864C0(nArg1, pArg2, 47, 1);
        sub_0000000140B864C0(nArg1, pArg2, 42, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 31, -1, 0, 15);
        break;
    case 5:
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 161, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 41, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 40, -1, 0, 15);
        sub_0000000140B864C0(nArg1, pArg2, 48, 1);
        sub_0000000140B864C0(nArg1, pArg2, 43, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 6:
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 163, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 38, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 39, -1, 0, 15);
        sub_0000000140B864C0(nArg1, pArg2, 47, 1);
        sub_0000000140B864C0(nArg1, pArg2, 42, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
        break;
    case 7:
        sub_0000000140B864C0(nArg1, pArg2, 48, 1);
        sub_0000000140B864C0(nArg1, pArg2, 43, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 31, -1, 0, 15);
        break;
    case 17:
        sub_0000000140B629A0(nArg1, pArg2, 1, 1, 108, -1, false);
        break;
    case 39:
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 50, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 46, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 31, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 38, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 39, -1, 0, 15);
        DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 29, -1, 0, 15);
        return DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 30, -1, 0, 15);
    }
}
