// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void DRLGOUTDOORS_SpawnAct12Waypoint(unsigned char, void*);   // 0x0000000140B63600
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTDOORS_SpawnAct12Shrines(void*, int);   // 0x0000000140B63BC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B64240(unsigned char, DRLG_LEVEL*, int, int);   // 0x0000000140B64240
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B66190(unsigned char, DRLG_LEVEL*);   // 0x0000000140B66190
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTPLACE_PlaceAct1245OutdoorBorders(unsigned char, void*);   // 0x0000000140B662A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B85B80(void*);   // 0x0000000140B85B80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B85E60(unsigned char, void*);   // 0x0000000140B85E60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B861D0(unsigned char, void*);   // 0x0000000140B861D0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140B865B0(unsigned char, void*);   // 0x0000000140B865B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B8DB10(DRLG_LEVEL*);   // 0x0000000140B8DB10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B84F70
int sub_0000000140B84F70(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId != 2 && pArg2->eLevelId != 3 && pArg2->eLevelId != 17)
        sub_0000000140B85B80(pArg2);
    sub_0000000140B66190(nArg1, pArg2);
    DRLGOUTPLACE_PlaceAct1245OutdoorBorders(nArg1, pArg2);
    if (pArg2->eLevelId >= 2 && pArg2->eLevelId <= 7)
    {
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 0, 4);
        sub_0000000140B85E60(nArg1, pArg2);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 1, 4);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 2, 4);
        sub_0000000140B861D0(nArg1, pArg2);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 3, 4);
        sub_0000000140B8DB10((DRLG_LEVEL*)pArg2);
    }
    if (pArg2->eLevelId == 39)
    {
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 0, 4);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 1, 4);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 2, 4);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 3, 4);
    }
    if (pArg2->eLevelId >= 3 && pArg2->eLevelId <= 6)
        DRLGOUTDOORS_SpawnAct12Waypoint(nArg1, pArg2);
    if (pArg2->eLevelId >= 2 && pArg2->eLevelId <= 7)
        DRLGOUTDOORS_SpawnAct12Shrines(pArg2, 5);
    return sub_0000000140B865B0(nArg1, pArg2);
}
