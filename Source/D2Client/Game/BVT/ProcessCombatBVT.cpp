// Source/D2Client/Game/BVT/ProcessCombatBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <new>
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"


struct D2SettingStrc;
struct Interface_1407EFDA0;
struct Object_142A48110;


struct Interface_1407EFDA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
};


// A string whose inline buffer holds 512 characters. Not a template here.
struct BVTText
{
    BVTText();                              // 0x0000000140384020
    // iblis: differs a constructor
    BVTText(const BVTText& x);              // 0x00000001407EDF20
    BVTText(BVTText&& x);                   // 0x00000001407EDED0
    ~BVTText();                             // 0x0000000140386350

    long long a00[67];                      // 0x00
};

// 0x00000001407E5060
void sub_00000001407E5060()
{
    BVTSteps tSteps = {
        { []() {
            sub_000000014036A8A0("player s");
            sub_000000014036A8A0("invincible 0");
            sub_000000014036A8A0("god 0");
            sub_000000014036A8A0("goto 3");
        }, 3000 },
        { []() { sub_000000014036A8A0("monster player 2"); }, 3000 },
        { []() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal1, 6, 0) < StatsGetCurrentMaxHP((UNIT*)pLocal1), "StatsGetCurrentStat(player, STATS_HITPOINTS) < StatsGetCurrentMaxHP(player)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407E5210
void sub_00000001407E5210()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("goto 3"); }, 3000 },
        { []() { sub_000000014036A8A0("killme"); }, 3000 },
        { []() {
            void* pLocal1 = UISystem::GetPanel("YouDiedModal");
            void* pLocal2 = sub_00000001406A2C30(pLocal1, (void*)"ContinueButton");
            ((Interface_1407EFDA0*)pLocal2)->vf24();
        }, 3000 },
        { []() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT_TEXT(!UnitGetAct((UNIT*)pLocal1), "UnitGetAct(player) == ACT_WILD");
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT_TEXT(UnitIsInTown((UNIT*)pLocal1), "UnitIsInTown(player)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407E5400
void sub_00000001407E5400()
{
    BVTSteps tSteps = {
        { []() {
            D2SettingStrc* pLocal1 = sub_00000001404528A0();
            ((Object_142A48110*)pLocal1)->sub_0000000142A48110(0);
            sub_000000014036A8A0("goto 3");
        }, 3000 },
        { []() { sub_000000014036A8A0("spawngoldpiles 1"); }, 3000 },
        { []() {
            UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
            int nLocal2 = sub_000000014059D690(0x20646C67);
            ROOM* pLocal3 = UnitGetRoom(pLocal1);
            UNIT* pLocal4 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal3, 4, nLocal2);
            int nLocal5 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp", 86);
            int nLocal6 = 22;
            int nLocal7;
            UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6)), pLocal1, 4, nLocal5);
        }, 3000 },
        { []() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal1, 14, 0) == 100, "StatsGetCurrentStat(player, STATS_GOLD) == 100");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407E55F0
void sub_00000001407E55F0()
{
    BVTSteps tSteps = {
        { []() {
            D2SettingStrc* pLocal1 = sub_00000001404528A0();
            ((Object_142A48110*)pLocal1)->sub_0000000142A48110(1);
            sub_000000014036A8A0("goto 3");
        }, 3000 },
        { []() { sub_000000014036A8A0("spawngoldpiles 1"); }, 3000 },
        { []() {
            UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
            int nLocal2 = sub_000000014059D690(0x20646C67);
            ROOM* pLocal3 = UnitGetRoom(pLocal1);
            UNIT* goldPile = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal3, 4, nLocal2);
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT(goldPile);
            int nLocal4 = UnitGetGameY(goldPile);
            int nLocal5 = UnitGetGameX(goldPile);
            int nLocal6 = 1;
            int nLocal7;
            int nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
            UNITMODE_DoUnitAction(nLocal8, pLocal1, nLocal5, nLocal4);
        }, 3000 },
        { []() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal1, 14, 0) == 100, "StatsGetCurrentStat(player, STATS_GOLD) == 100");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407E57E0
void sub_00000001407E57E0()
{
    int nMonster = 5;
    BVTText szCommand;
    sub_00000001404109E0(&szCommand, (void*)"monster player %i", 5);
    BVTSteps tSteps = {
        { []() {
            sub_000000014036A8A0("invincible 1");
            sub_000000014036A8A0("goto 3");
        }, 3000 },
        { [szCommand]() {
            sub_000000014036A8A0((const char*)sub_000000014033DC20((void*)&szCommand));
            sub_000000014036A8A0("monfreeze 1");
            sub_000000014036A8A0("mongod 0");
        }, 3000 },
        { [nMonster]() {
            UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
            int nLocal2 = nMonster;
            ROOM* pLocal3 = UnitGetRoom(pLocal1);
            UNIT* monster = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal3, 1, nLocal2);
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT(monster);
            int nLocal4 = UnitGetGameY(monster);
            int nLocal5 = UnitGetGameX(monster);
            int nLocal6 = 1;
            int nLocal7;
            int nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
            UNITMODE_DoUnitAction(nLocal8, pLocal1, nLocal5, nLocal4);
            ((bool(*)(int, int, int))sub_0000000140756110)(1, nMonster, 0);
        }, 3000 },
        { [nMonster]() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            int nLocal2 = nMonster;
            void* pLocal3 = UnitGetRoom((UNIT*)pLocal1);
            void* pLocal4 = UNITFINDS_FindUnitInNeighboredRooms((ROOM*)pLocal3, 1, nLocal2);
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal4, 6, 0) < StatsGetCurrentMaxHP((UNIT*)pLocal4), "StatsGetCurrentStat(monster, STATS_HITPOINTS) < StatsGetCurrentMaxHP(monster)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407E5A10
void sub_00000001407E5A10()
{
    BVTSteps tSteps = {
        { []() {
            sub_0000000140BCA1E0(1);
            sub_000000014036A8A0("goto 3");
        }, 3000 },
        { []() {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            int nLocal2 = UnitGetGameY((UNIT*)pLocal1);
            int nLocal3 = UnitGetGameX((UNIT*)pLocal1);
            unsigned char nLocal4 = GameGetVersion();
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
            BC_ASSERT_TEXT(UnitFindNearestXY(nLocal4, pLocal1, nLocal3, nLocal2, 0, (void*)UnitIsMonster), "UnitFindNearestXY(GameGetVersion(), player, UnitGetGameX(player), UnitGetGameY(player), 0, UnitIsMonster)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

