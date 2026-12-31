// Source/D2Client/Game/BVT/ProcessWarlockBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"


struct sub_0000000140383FB0_Arg_in202D0;

enum
{
    EPETTYPE_BINDDEMON = 21,
    EPETTYPE_DEMON = 20,
};

struct sub_0000000140383FB0_Arg_in202D0
{
    sub_0000000140383FB0_Arg_in202D0(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg_in202D0(const sub_0000000140383FB0_Arg_in202D0&);
    char _unk0x00[0x120];
};


void sub_0000000140368E80();   // 0x0000000140368E80

// 0x00000001408151C0
void sub_00000001408151C0()
{
    const char* szName = "bvt_warlock";
    BVTSteps tSteps = sub_00000001408CFCA0(szName, 7);
    sub_00000001408CD280(tSteps);
}

// 0x0000000140815270
void sub_0000000140815270()
{
    const char* szName = "bvt_demonsave";
    BVTSteps tSteps;
    sub_00000001408157F0(szName, tSteps);
    sub_00000001408CD280(tSteps);
}

// 0x00000001408152C0
void sub_00000001408152C0()
{
    const char* szName = "bvt_demonsave";
    BVTSteps tSteps;
    sub_00000001408157F0(szName, tSteps);
    tSteps.insert(tSteps.end(), {
        { []() {
            int nLocal1 = 373;
            sub_00000001407567D0(373, 0);
            sub_0000000140756940(373);
        }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { []() {
            UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT(RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 0);
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT(RosterPetsCountOfType(player, EPETTYPE_DEMON, false) == 1);
        }, 3000 },
        { []() { sub_0000000140368E80(); }, 3000 },
        { [szName]() { sub_00000001408CF2C0((void*)szName); }, 3000 },
        { []() { sub_00000001408CF460(); }, 3000 },
        { []() { ((int(*)(int))sub_00000001408CF8D0)(7); }, 3000 },
        { []() {
            UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT(RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 0);
        }, 3000 } });
    sub_00000001408CD280(tSteps);
}

// 0x00000001408155F0
void sub_00000001408155F0(int nSkill)
{
    BVTSteps tSteps = {
        sub_00000001408D0170(7),
        { [nSkill]() {
            sub_00000001407567D0(nSkill, 0);
            sub_000000014036A8A0("god 0");
        }, 3000 },
        { [nSkill]() { sub_0000000140756940(nSkill); }, 3000 },
        { []() { sub_0000000140756560(1); }, 3000 },
        { [nSkill]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 20, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_DEMON, false) == 1");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT_TEXT(CorrectAmountOfManaUsed(nSkill), "CorrectAmountOfManaUsed(skillToTest)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001408157F0
void sub_00000001408157F0(const char* szName, BVTSteps& tSteps)
{
    tSteps = sub_00000001408CFCA0(szName, 7);
    tSteps.insert(tSteps.end(), {
        { []() {
            sub_00000001408CF8D0(7);
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT_TEXT(!RosterPetsCountOfType((UNIT*)pLocal1, 21, 0), "RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 0");
        }, 3000 },
        { []() { sub_000000014036A8A0("goto 3"); }, 3000 },
        { []() {
            int nLocal1 = 382;
            sub_00000001407567D0(382, 0);
            sub_0000000140756940(382);
            sub_000000014036A8A0("monster player 21");
            sub_000000014036A8A0("monai 1");
        }, 3000 },
        { []() {
            UNIT* monster = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(UnitGetControl(UnitGetControlIndex())), 1, 21);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT(monster != nullptr);
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT(UnitGetType(monster) == UNIT_MONSTER);
            unsigned char nLocal1;
            ((float(*)(sub_0000000140383FB0_Arg_in202D0))sub_000000014036A8A0)(sub_0000000140383FB0_Arg_in202D0((void*)"setbinddemonchance 101", sub_0000000140335370(&nLocal1)));
            int nLocal2 = UnitGetClassEx(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp", 96);
            int nLocal3 = UnitGetType(monster);
            ((bool(*)(int, int, int))sub_0000000140756110)(nLocal3, nLocal2, 1);
        }, 3000 },
        { []() {
            UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT(RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 1);
            sub_000000014036A8A0("monai 0");
        }, 3000 },
        { []() { sub_0000000140368E80(); }, 100 },
        { [szName]() { sub_00000001408CF2C0((void*)szName); }, 3000 },
        { []() { sub_00000001408CF460(); }, 3000 },
        { []() { sub_00000001408CF8D0(7); }, 3000 },
        { []() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
            BC_ASSERT_TEXT(RosterPetsCountOfType((UNIT*)pLocal1, 21, 0) == 1, "RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 1");
        }, 3000 } });
}

