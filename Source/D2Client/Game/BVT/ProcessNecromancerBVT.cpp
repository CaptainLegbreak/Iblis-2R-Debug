// Source/D2Client/Game/BVT/ProcessNecromancerBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"


// 0x00000001407F3200
void sub_00000001407F3200()
{
    const char* szName = "bvt_necro";
    BVTSteps tSteps = sub_00000001408CFCA0(szName, 2);
    sub_00000001408CD280(tSteps);
}

// 0x00000001407F3250
void sub_00000001407F3250()
{
    int nSkill = 70;
    BVTSteps tSteps = {
        sub_00000001408D0170(2),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
            sub_000000014036A8A0("monster player 0");
            sub_000000014036A8A0("killmonster");
        }, 3000 },
        { []() { ((bool(*)(int, int, int))sub_0000000140756110)(1, 0, 1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessNecromancerBVT.cpp"
            BC_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 4, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_SKELETON, false) == 1");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessNecromancerBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407F3410
void sub_00000001407F3410()
{
    int nSkill = 87;
    BVTSteps tSteps = {
        sub_00000001408D0170(2),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
            sub_000000014036A8A0("mongod 0");
            sub_000000014036A8A0("invincible 1");
            sub_000000014036A8A0("monster player 0");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 0);
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessNecromancerBVT.cpp"
            BC_ASSERT_TEXT(StatsGetState((UNIT*)pLocal2, 60), "StatsGetState(skeleton, UNIT_STATE_DECREPIFY)");
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessNecromancerBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

