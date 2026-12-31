// Source/D2Client/Game/BVT/ProcessPaladinBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"


// 0x00000001407F7FF0
void sub_00000001407F7FF0()
{
    const char* szName = "bvt_paladin";
    BVTSteps tSteps = sub_00000001408CFCA0(szName, 3);
    sub_00000001408CD280(tSteps);
}

// 0x00000001407F8040
void sub_00000001407F8040()
{
    int nSkill = 116;
    BVTSteps tSteps = {
        sub_00000001408D0170(3),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("monster player 0");
            sub_000000014036A8A0("god 0");
            sub_000000014036A8A0("mongod 0");
            sub_000000014036A8A0("invincible 1");
        }, 3000 },
        { []() { sub_0000000140756110(1, 0, 1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 0);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
            BC_ASSERT_TEXT(StatsGetAlignment((UNIT*)pLocal2) == 2, "StatsGetAlignment(skeleton) == ALIGNMENT_GOOD");
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407F8200
void sub_00000001407F8200()
{
    int nSkill = 100;
    BVTSteps tSteps = {
        sub_00000001408D0170(3),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
            BC_ASSERT_TEXT(StatsGetState((UNIT*)pLocal1, 3), "StatsGetState(player, UNIT_STATE_RESISTFIRE)");
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

