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
bool sBBETestTreasureClass(unsigned char, void*, int, void*);   // 0x0000000140832DE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x0000000140842390
void sub_0000000140842390(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = sub_0000000140AE5EE0(UnitGetRoom(pLocal1), 1, 1);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETest(nLocal3, 4, (void*)"rand(5, 7)", 5, 7, 1, pLocal2, nullptr, 0, 0), "sBBETest(ver, DebugBBEParseType::TreasureClass, \"rand(5, 7)\", 5, 7, true, monster, nullptr, 0, 0)");
#line 402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"skill('SkeletonRaise'.lvl)", 1, pLocal2), "sBBETestTreasureClass(ver, \"skill('SkeletonRaise'.lvl)\", 1, monster)");
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"skill('SkeletonRaise'.blvl)", 1, pLocal2), "sBBETestTreasureClass(ver, \"skill('SkeletonRaise'.blvl)\", 1, monster)");
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"miss('arrow'.lvl)", 6, pLocal2), "sBBETestTreasureClass(ver, \"miss('arrow'.lvl)\", 6, monster)");
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"stat('poisonresist'.accr)", 50, pLocal2), "sBBETestTreasureClass(ver, \"stat('poisonresist'.accr)\", 50, monster)");
#line 410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"stat('poisonresist'.base)", 50, pLocal2), "sBBETestTreasureClass(ver, \"stat('poisonresist'.base)\", 50, monster)");
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"stat('poisonresist'.mod)", 50, pLocal2), "sBBETestTreasureClass(ver, \"stat('poisonresist'.mod)\", 50, monster)");
#line 414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"sklvl('Bash'.5.lvl)", 5, pLocal2), "sBBETestTreasureClass(ver, \"sklvl('Bash'.5.lvl)\", 5, monster)");
#line 415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))", 5, pLocal2), "sBBETestTreasureClass(ver, \"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))\", 5, monster)");
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 11, pLocal2), "sBBETestTreasureClass(ver, \"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 11, monster)");
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestTreasureClass(nLocal3, (void*)"sksrc('SkeletonRaise'.blvl)", 1, pLocal2), "sBBETestTreasureClass(ver, \"sksrc('SkeletonRaise'.blvl)\", 1, monster)");
}
