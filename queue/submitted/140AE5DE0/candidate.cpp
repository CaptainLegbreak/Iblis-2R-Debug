// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140AE5DE0
int sub_0000000140AE5DE0(UNIT* hDestUnit, UNIT* hSrcUnit)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(hDestUnit);
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(hSrcUnit);
    ROOM* pLocal1 = UnitGetRoom(hSrcUnit);
    if (!pLocal1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(hDestUnit);
    if (!pLocal2)
        return 0;
    ROOM** pLocal3;
    int nLocal4;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, &pLocal3, &nLocal4);
    for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        if (pLocal3[nLocal5] == pLocal2)
            return 1;
    }
    return 0;
}
