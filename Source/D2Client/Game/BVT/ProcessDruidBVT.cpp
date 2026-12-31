// Source/D2Client/Game/BVT/ProcessDruidBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"


struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;


// 0x0000000140806B10
void sub_0000000140806B10()
{
    const char* szName = "bvt_druid";
    BVTSteps tSteps = sub_00000001408CFCA0(szName, 5);
    sub_00000001408CD280(tSteps);
}

// 0x0000000140806B60
void sub_0000000140806B60()
{
    int nSkill = 223;
    BVTSteps tSteps = {
        sub_00000001408D0170(5),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            int transformedUnitType = UnitGetType((UNIT*)pLocal1);
            int transformedUnitMode = UnitGetMode((UNIT const*)pLocal1);
            int transformedUnitClass = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp", 41);
            D2COMMON_11013_ConvertMode(pLocal1, (Object_1409D7940_3*)(&transformedUnitType), (Object_1409D7940_4*)(&transformedUnitClass), (Object_1409D7940_5*)(&transformedUnitMode), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp", 42);
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
            BC_ASSERT_TEXT(transformedUnitType == 1 && transformedUnitClass == 430 && transformedUnitMode == 1, "transformedUnitType == UNIT_MONSTER && transformedUnitClass == MONSTERCLASS_WOLF && transformedUnitMode == MMODE_NEUTRAL");
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
            BC_ASSERT_TEXT(StatsUnitIsDisguised(pLocal1), "StatsUnitIsDisguised(player)");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140806D20
void sub_0000000140806D20()
{
    int nSkill = 221;
    BVTSteps tSteps = {
        sub_00000001408D0170(5),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
            BC_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 10, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_RAVEN, false) == 1");
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

