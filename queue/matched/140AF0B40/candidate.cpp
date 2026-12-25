// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct UNIT;
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF0B40
int sub_0000000140AF0B40(UNIT* hMissile)
{
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    return pLocal1->dwClassId;
}
