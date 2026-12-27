// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x124];
    int dwFlags;                        // 0x124
    char _unk0x128[0x28];
    UNIT* pChangeNextUnit;                  // 0x150
};

int sub_000000014090D340(ROOM*);   // 0x000000014090D340
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E5C0(void*, int);   // 0x000000014090E5C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140A81DE0
void sub_0000000140A81DE0(UNIT* hUnit)
{
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hUnit);
    ROOM* pLocal1 = UnitGetRoom(hUnit);
    if (!pLocal1)
        return;
    if (sub_000000014090D340((ROOM*)pLocal1))
        return;
    UNIT* pLocal2 = hUnit;
    if (pLocal2->dwFlags & 0x2000)
        return;
    pLocal2->dwFlags |= 0x2000;
    UNIT** pptUnitFirst = (UNIT**)sub_000000014090E5C0(pLocal1, 1);
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(pptUnitFirst);
    pLocal2->pChangeNextUnit = *pptUnitFirst;
    *pptUnitFirst = pLocal2;
}
