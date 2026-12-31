// Source/D2Client/Game/BVT/ProcessSorceressBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "bc/assert.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"


// 0x00000001407FCD60
void sub_00000001407FCD60()
{
    const char* szName = "bvt_sorceress";
    BVTSteps tSteps = sub_00000001408CFCA0(szName, 1);
    sub_00000001408CD280(tSteps);
}

// 0x00000001407FCDB0
void sub_00000001407FCDB0()
{
    int nSkill = 45;
    BVTSteps tSteps = {
        sub_00000001408D0170(1),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
            sub_000000014036A8A0("mongod 0");
            sub_000000014036A8A0("monster player 310");
            sub_000000014036A8A0("monfreeze 1");
        }, 3000 },
        { []() {
            void* pLocal1 = UNITFINDS_FindUnitInNeighboredRooms((ROOM*)(UnitGetRoom(UnitGetControl(UnitGetControlIndex()))), 1, 310);
            Object_1403F4490 tLocal2;
            sub_0000000140391BE0((UNIT*)pLocal1, (D2ScreenPosStrc*)(&tLocal2));
            sub_0000000140756490(1, (int)tLocal2.f00, (int)tLocal2.f04);
        }, 3000 },
        { [nSkill]() {
            UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
            UNIT* pLocal2 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 1, 310);
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
            BC_ASSERT_TEXT(StatsGetState(pLocal2, 1), "StatsGetState(monster, UNIT_STATE_FREEZE)");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407FCF70
void sub_00000001407FCF70()
{
    int nSkill = 62;
    BVTSteps tSteps = {
        sub_00000001408D0170(1),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
            BC_ASSERT_TEXT(RosterPetsCountOfMonsterClass(pLocal1, 353) == 1, "RosterPetsCountOfMonsterClass(player, MONSTERCLASS_HYDRA3) == 1");
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

