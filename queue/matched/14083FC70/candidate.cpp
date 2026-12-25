// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sBBETest(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int);   // 0x00000001408329B0
bool sBBETestMonster(unsigned char, void*, int, void*, void*);   // 0x0000000140832D70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x000000014083FC70
void sub_000000014083FC70(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = sub_0000000140AE5EE0(UnitGetRoom(pLocal1), 1, 1);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETest(nLocal3, 3, (void*)"rand(5, 7)", 5, 7, 1, pLocal2, nullptr, 0, 0), "sBBETest(ver, DebugBBEParseType::Monster, \"rand(5, 7)\", 5, 7, true, monster, nullptr, 0, 0)");
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"skill('SkeletonRaise'.lvl)", 1, pLocal2, pLocal1), "sBBETestMonster(ver, \"skill('SkeletonRaise'.lvl)\", 1, monster, player)");
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"skill('SkeletonRaise'.blvl)", 1, pLocal2, pLocal1), "sBBETestMonster(ver, \"skill('SkeletonRaise'.blvl)\", 1, monster, player)");
#line 355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"miss('arrow'.lvl)", 6, pLocal2, pLocal1), "sBBETestMonster(ver, \"miss('arrow'.lvl)\", 6, monster, player)");
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"stat('poisonresist'.accr)", 50, pLocal2, pLocal1), "sBBETestMonster(ver, \"stat('poisonresist'.accr)\", 50, monster, player)");
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"stat('poisonresist'.base)", 50, pLocal2, pLocal1), "sBBETestMonster(ver, \"stat('poisonresist'.base)\", 50, monster, player)");
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"stat('poisonresist'.mod)", 50, pLocal2, pLocal1), "sBBETestMonster(ver, \"stat('poisonresist'.mod)\", 50, monster, player)");
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"sklvl('Bash'.5.lvl)", 5, pLocal2, pLocal1), "sBBETestMonster(ver, \"sklvl('Bash'.5.lvl)\", 5, monster, player)");
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))", 5, pLocal2, pLocal1), "sBBETestMonster(ver, \"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))\", 5, monster, player)");
#line 365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 11, pLocal2, pLocal1), "sBBETestMonster(ver, \"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 11, monster, player)");
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal3, (void*)"sksrc('Magic Arrow'.blvl)", 2, pLocal2, pLocal1), "sBBETestMonster(ver, \"sksrc('Magic Arrow'.blvl)\", 2, monster, player)");
}
