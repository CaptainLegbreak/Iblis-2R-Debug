// Starting point from Iblis-Resurrected, ReleaseAssert 0x140270590 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessOnlineBVT.cpp: asserts that the local player unit exists and is an Amazon (class 0); then, when the
// client flag at +0x11F8 is set, signals "game_ready" (0x1402719C0).
#include "D2Assert.h"

struct D2UnitStrc;

struct D2ClientGlobalsStrc
{
    char _unk0x0000[0x11F8];
    bool bFlag11F8;                                  // +0x11F8
};

int sub_0000000140367E00();   // 0x0000000140367E00
D2UnitStrc* sub_000000014039CEC0(int nPlayerId);   // 0x000000014039CEC0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
D2ClientGlobalsStrc* sub_00000001403341C0_GetClientGlobals();   // 0x00000001403341C0
void sub_0000000140829380(const char* szEvent);   // 0x0000000140829380

// 0x000000014082FB20
void sub_000000014082FB20(void* pTest)
{
    D2UnitStrc* pPlayer = sub_000000014039CEC0(sub_0000000140367E00());
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(player);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(UnitGetClass(player) == PLAYERCLASS_DEFAULT);
    if (sub_00000001403341C0_GetClientGlobals()->bFlag11F8)
    {
        sub_0000000140829380("game_ready");
    }
}
