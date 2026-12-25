// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
    char _unk0x128[0x38];
    UNIT* ptRoomNext;                       // 0x160
};

void* sub_000000014090D8B0(void*);   // 0x000000014090D8B0
void sub_000000014090DB40(void*);   // 0x000000014090DB40
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F7920(UNIT*);   // 0x00000001409F7920
void sub_0000000140A81A40(UNIT*);   // 0x0000000140A81A40

// 0x0000000140A81840
void UNITROOM_RemoveUnitFromRoom(UNIT* hUnit)
{
    int nLocal1 = 0;
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
    ROOM* pLocal2 = UnitGetRoom(hUnit);
    if (!pLocal2)
    {
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
        D2_ASSERT(!ptUnit->ptRoomNext);
        return;
    }
    UNIT** pLocal3 = (UNIT**)sub_000000014090D8B0(pLocal2);
    UNIT* pLocal4 = *pLocal3;
    UNIT* pLocal5 = nullptr;
    while (pLocal4 && pLocal4 != ptUnit)
    {
        pLocal5 = pLocal4;
        pLocal4 = pLocal4->ptRoomNext;
    }
    if (pLocal4)
    {
        nLocal1 = 1;
        if (!pLocal5)
            *pLocal3 = pLocal4->ptRoomNext;
        else
            pLocal5->ptRoomNext = pLocal4->ptRoomNext;
        pLocal4->ptRoomNext = nullptr;
        switch (UnitGetType(hUnit))
        {
        case 0:
            sub_000000014090DB40(pLocal2);
            break;
        case 1:
            if (StatsGetAlignment(hUnit) == 2)
                sub_000000014090DB40(pLocal2);
        }
    }
    sub_0000000140A81A40(hUnit);
    ptUnit->n124 &= -8193;
    if (nLocal1 != 0)
        sub_00000001409F7920(hUnit);
}
