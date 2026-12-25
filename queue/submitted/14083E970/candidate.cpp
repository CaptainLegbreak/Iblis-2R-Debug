// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sBBETest(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int);   // 0x00000001408329B0
bool sBBETestMissile(unsigned char, void*, int, void*, int, int);   // 0x0000000140832C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014083E970
void sub_000000014083E970(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = 2;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETest(nLocal3, 1, (void*)"rand(5, 7)", 5, 7, 1, pLocal1, nullptr, 1, 2), "sBBETest(ver, DebugBBEParseType::Missile, \"rand(5, 7)\", 5, 7, true, player, nullptr, MISSILE_JAVELIN, javelinLevel)");
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"lvl", 2, pLocal1, 1, 2), "sBBETestMissile(ver, \"lvl\", 2, player, MISSILE_JAVELIN, javelinLevel)");
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"skill('Guided Arrow'.lvl)", 2, pLocal1, 1, 2), "sBBETestMissile(ver, \"skill('Guided Arrow'.lvl)\", 2, player, MISSILE_JAVELIN, javelinLevel)");
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"skill('Bash'.lvl)", 0, pLocal1, 1, 2), "sBBETestMissile(ver, \"skill('Bash'.lvl)\", 0, player, MISSILE_JAVELIN, javelinLevel)");
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"miss('arrow'.lvl)", 2, pLocal1, 1, 2), "sBBETestMissile(ver, \"miss('arrow'.lvl)\", 2, player, MISSILE_JAVELIN, javelinLevel)");
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"stat('hpregen'.accr)", 20, pLocal1, 1, 2), "sBBETestMissile(ver, \"stat('hpregen'.accr)\", 20, player, MISSILE_JAVELIN, javelinLevel)");
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"stat('hpregen'.base)", 20, pLocal1, 1, 2), "sBBETestMissile(ver, \"stat('hpregen'.base)\", 20, player, MISSILE_JAVELIN, javelinLevel)");
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"stat('hpregen'.mod)", 20, pLocal1, 1, 2), "sBBETestMissile(ver, \"stat('hpregen'.mod)\", 20, player, MISSILE_JAVELIN, javelinLevel)");
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"sklvl('Bash'.lvl.lvl)", 2, pLocal1, 1, 2), "sBBETestMissile(ver, \"sklvl('Bash'.lvl.lvl)\", 2, player, MISSILE_JAVELIN, javelinLevel)");
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"1 + (sklvl('Bash'.lvl.lvl) + sklvl('Bash'.lvl.lvl))", 5, pLocal1, 1, 2), "sBBETestMissile(ver, \"1 + (sklvl('Bash'.lvl.lvl) + sklvl('Bash'.lvl.lvl))\", 5, player, MISSILE_JAVELIN, javelinLevel)");
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"(sklvl('Bash'.lvl.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 7, pLocal1, 1, 2), "sBBETestMissile(ver, \"(sklvl('Bash'.lvl.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 7, player, MISSILE_JAVELIN, javelinLevel)");
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMissile(nLocal3, (void*)"sksrc('Magic Arrow'.blvl)", 1, pLocal1, 1, 2), "sBBETestMissile(ver, \"sksrc('Magic Arrow'.blvl)\", 1, player, MISSILE_JAVELIN, javelinLevel)");
}
