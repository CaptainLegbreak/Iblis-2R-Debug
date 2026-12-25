// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct UNIT;
struct UNIT
{
    char _unk0x00[0x10];
    void* pMonsterData;                     // 0x10
};

extern char g_0000000149E92A30[];   // 0x0000000149E92A30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140AFF8F0(void*, void*);   // 0x0000000140AFF8F0

// 0x0000000140AEFD10
void sub_0000000140AEFD10(UNIT* hMissile)
{
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    if (!pLocal1->pMonsterData)
        return;
    sub_0000000140AFF8F0(g_0000000149E92A30, pLocal1->pMonsterData);
    pLocal1->pMonsterData = nullptr;
}
