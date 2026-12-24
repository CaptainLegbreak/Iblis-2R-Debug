// Starting point from Iblis-Resurrected, ReleaseAssert 0x140491960 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C9A500  SUNIT_AttachSound (D2MOO SUnit.cpp): sets the unit's event sound and its target, then flags
// the unit for the update (D2R moves the refresh and the flag into 0x14034EB30).
// iblis: std:c++17
#include "D2Assert.h"

struct D2UnitStrc
{
    char _unk0x00[0xB2];
    unsigned short nUpdateType;                      // +0xB2
    char _unk0xB4[0x4];
    D2UnitStrc* pUpdateUnit;                         // +0xB8
};

void sub_000000014034EB30(D2UnitStrc* ptUnit, int bSet);

// 0x0000000140C9A500
void SUNIT_AttachSound(D2UnitStrc* ptUnit, unsigned short nSoundId, D2UnitStrc* pTarget)
{
#line 1257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);

    ptUnit->nUpdateType = nSoundId;
    ptUnit->pUpdateUnit = pTarget;
    sub_000000014034EB30(ptUnit, 1);
}
