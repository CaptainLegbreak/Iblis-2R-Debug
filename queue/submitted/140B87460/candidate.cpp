// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTDOORS_SpawnAct12Waypoint(unsigned char, void*);   // 0x0000000140B63600
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTDOORS_SpawnAct12Shrines(void*, int);   // 0x0000000140B63BC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B66190(unsigned char, DRLG_LEVEL*);   // 0x0000000140B66190
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTPLACE_PlaceAct1245OutdoorBorders(unsigned char, void*);   // 0x0000000140B662A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B87900(unsigned char, DRLG_LEVEL*);   // 0x0000000140B87900
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B879F0(unsigned char, DRLG_LEVEL*);   // 0x0000000140B879F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B87B70(unsigned char, void*);   // 0x0000000140B87B70
int sub_0000000140B87BE0(unsigned char, void*);   // 0x0000000140B87BE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B87D30(unsigned char, void*);   // 0x0000000140B87D30
void sub_0000000140B87DC0(unsigned char, void*);   // 0x0000000140B87DC0
void DRLGOUTDESR_PlaceFarOasisVariants(unsigned char, void*);   // 0x0000000140B87E80
void sub_0000000140B87ED0(unsigned char, void*);   // 0x0000000140B87ED0
void sub_0000000140B87FA0(unsigned char, void*);   // 0x0000000140B87FA0
void sub_0000000140B88020(unsigned char, void*);   // 0x0000000140B88020
void DRLGOUTDESR_PlaceTombEntriesInCanyon(unsigned char, DRLG_LEVEL*);   // 0x0000000140B880F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B881B0(unsigned char, void*);   // 0x0000000140B881B0

// 0x0000000140B87460
void sub_0000000140B87460(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    sub_0000000140B66190(nArg1, pArg2);
    DRLGOUTPLACE_PlaceAct1245OutdoorBorders(nArg1, pArg2);
    switch (pArg2->eLevelId)
    {
    case 41:
        sub_0000000140B87900(nArg1, (DRLG_LEVEL*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B87BE0(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines(pArg2, 5);
        sub_0000000140B87D30(nArg1, pArg2);
        break;
    case 42:
        sub_0000000140B879F0(nArg1, (DRLG_LEVEL*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B87BE0(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Waypoint(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines(pArg2, 5);
        sub_0000000140B87DC0(nArg1, pArg2);
        break;
    case 43:
        sub_0000000140B879F0(nArg1, (DRLG_LEVEL*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B87BE0(nArg1, pArg2);
        DRLGOUTDESR_PlaceFarOasisVariants(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Waypoint(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines(pArg2, 5);
        sub_0000000140B87ED0(nArg1, pArg2);
        break;
    case 44:
        sub_0000000140B879F0(nArg1, (DRLG_LEVEL*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B87BE0(nArg1, pArg2);
        sub_0000000140B87FA0(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Waypoint(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines(pArg2, 5);
        sub_0000000140B88020(nArg1, pArg2);
        break;
    case 45:
        sub_0000000140B87BE0(nArg1, pArg2);
        break;
    case 46:
        DRLGOUTDESR_PlaceTombEntriesInCanyon(nArg1, (DRLG_LEVEL*)pArg2);
        sub_0000000140B87B70(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines(pArg2, 5);
        sub_0000000140B881B0(nArg1, pArg2);
        break;
    case 134:
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, 4, 4, 394, -1, false);
        sub_0000000140B87B70(nArg1, pArg2);
        sub_0000000140B881B0(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines(pArg2, 5);
    }
}
