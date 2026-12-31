// Source/D2Client/Game/BVT/ProcessAmazonBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"


struct Object_140391BE0;
struct Object_140813E60
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001408104B0
void sub_00000001408104B0()
{
    const char* szName = "bvt_amazon";
    BVTSteps tSteps = sub_00000001408CFCA0(szName, 0);
    sub_00000001408CD280(tSteps);
}

// 0x0000000140810500
void sub_0000000140810500()
{
    int nSkill = 15;
    BVTSteps tSteps = {
        sub_00000001408D0170(0),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("monster player 310");
            sub_000000014036A8A0("monfreeze 1");
            sub_000000014036A8A0("god 0");
            sub_000000014036A8A0("mongod 0");
            sub_00000001407568D0(2);
        }, 3000 },
        { []() {
            void* pLocal1 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(UnitGetControl(UnitGetControlIndex())), 1, 310);
            Object_140813E60 tLocal2;
            sub_0000000140391BE0((UNIT*)pLocal1, (Object_140391BE0*)(&tLocal2));
            sub_0000000140756490(1, (int)tLocal2.f00, (int)tLocal2.f04);
        }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(UnitGetControl(UnitGetControlIndex())), 1, 310);
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAmazonBVT.cpp"
            BC_ASSERT_TEXT(StatsGetState((UNIT*)pLocal1, 2), "StatsGetState(monster, UNIT_STATE_POISON)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001408106C0
void sub_00000001408106C0()
{
    int nSkill = 32;
    BVTSteps tSteps = {
        sub_00000001408D0170(0),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
            sub_000000014036A8A0("level 30");
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAmazonBVT.cpp"
            BC_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 2, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_VALKYRIE, false) == 1");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

