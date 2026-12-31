// Source/D2Client/Game/BVT/ProcessAssassinBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"


// 0x000000014080B890
void sub_000000014080B890()
{
    const char* szName = "bvt_assassin";
    BVTSteps tSteps = sub_00000001408CFCA0(szName, 6);
    sub_00000001408CD280(tSteps);
}

// 0x000000014080B8E0
void sub_000000014080B8E0()
{
    int nSkill = 268;
    BVTSteps tSteps = {
        sub_00000001408D0170(6),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("level 18");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAssassinBVT.cpp"
            BC_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 16, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_SHADOWWARRIOR, false) == 1");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x000000014080BAA0
void sub_000000014080BAA0()
{
    int nSkill = 262;
    BVTSteps tSteps = {
        sub_00000001408D0170(6),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            void* trap = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 410);
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAssassinBVT.cpp"
            BC_ASSERT(trap);
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAssassinBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

