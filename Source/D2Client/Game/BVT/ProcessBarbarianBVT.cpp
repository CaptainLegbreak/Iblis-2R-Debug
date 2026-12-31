// Source/D2Client/Game/BVT/ProcessBarbarianBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"


// 0x0000000140801B20
void sub_0000000140801B20()
{
    const char* szName = "bvt_barb";
    BVTSteps tSteps = sub_00000001408CFCA0(szName, 4);
    sub_00000001408CD280(tSteps);
}

// 0x0000000140801B70
void sub_0000000140801B70()
{
    int nSkill = 137;
    BVTSteps tSteps = {
        sub_00000001408D0170(4),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("invincible 1");
            sub_000000014036A8A0("monster player 0");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 0);
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
            BC_ASSERT_TEXT(StatsGetState((UNIT*)pLocal2, 27), "StatsGetState(skeleton, UNIT_STATE_TAUNT)");
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140801D30
void sub_0000000140801D30()
{
    int nSkill = 143;
    BVTSteps tSteps = {
        sub_00000001408D0170(4),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("monster player 5");
            sub_000000014036A8A0("monfreeze 1");
            sub_000000014036A8A0("god 0");
        }, 3000 },
        { []() {
            UNIT* player = UnitGetControl(UnitGetControlIndex());
            void* enemy = UNITFINDS_FindUnitInNeighboredRooms((ROOM*)(UnitGetRoom(player)), 1, 5);
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
            BC_ASSERT(!UnitsAreWithinRangeOfHavingLeapt(player, enemy));
            ((bool(*)(int, int, int))sub_0000000140756110)(1, 5, 1);
        }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            void* pLocal2 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pLocal1), 1, 5);
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal2, 6, 0) < StatsGetCurrentMaxHP((UNIT*)pLocal2), "StatsGetCurrentStat(enemy, STATS_HITPOINTS) < StatsGetCurrentMaxHP(enemy)");
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
            BC_ASSERT_TEXT(UnitsAreWithinRangeOfHavingLeapt((UNIT*)pLocal1, (UNIT*)pLocal2), "UnitsAreWithinRangeOfHavingLeapt(player, enemy)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140801EF0
bool UnitsAreWithinRangeOfHavingLeapt(void* pArg1, void* pArg2)
{
    int nLocal1 = 1;
    int nLocal2 = UnitGetGameX(((UNIT*)pArg1));
    int nLocal3 = sub_0000000143AAECE0(nLocal2 - UnitGetGameX(((UNIT*)pArg2)));
    int nLocal4 = UnitGetGameY(((UNIT*)pArg1));
    int nLocal5 = sub_0000000143AAECE0(nLocal4 - UnitGetGameY(((UNIT*)pArg2)));
    return nLocal3 <= nLocal1 && nLocal5 <= nLocal1;
}

