// Starting point from Iblis-Resurrected, ReleaseAssert 0x140491960 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C9A500  SUNIT_AttachSound (D2MOO SUnit.cpp): sets the unit's event sound and its target, then flags
// the unit for the update (D2R moves the refresh and the flag into 0x14034EB30).
// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT
{
    char _unk0x00[0xB2];
    unsigned short nUpdateType;                      // +0xB2
    char _unk0xB4[0x4];
    UNIT* pUpdateUnit;                         // +0xB8
};

void sub_00000001409F4640(UNIT* ptUnit, int bSet);   // 0x00000001409F4640
// iblis: differs verified name or prototype or type; this translation unit keeps its own declaration

// 0x0000000140C9A500
void SUNIT_AttachSound(UNIT* ptUnit, unsigned short nSoundId, UNIT* pTarget)
{
#line 1256 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    UNIT* pUnit = ptUnit;
    D2_ASSERT_TEXT(pUnit, "ptUnit");

    pUnit->nUpdateType = nSoundId;
    pUnit->pUpdateUnit = pTarget;
    sub_00000001409F4640(ptUnit, 1);
}
