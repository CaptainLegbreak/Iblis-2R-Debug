// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150

// 0x0000000140AE5EE0
void* sub_0000000140AE5EE0(ROOM* hRoom, int nArg2, int nArg3)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(hRoom);
    void** pLocal1;
    int nLocal2;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, (ROOM***)(&pLocal1), &nLocal2);
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pLocal1[nLocal3]);
        while (pLocal4)
        {
            if (UnitGetType(pLocal4) == nArg2 && UNITS_GetUnitClassId(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp", 59) == nArg3)
                return pLocal4;
            pLocal4 = sub_00000001409F4150(pLocal4);
        }
    }
    return nullptr;
}
