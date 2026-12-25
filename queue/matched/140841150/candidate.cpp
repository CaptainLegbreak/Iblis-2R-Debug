// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

extern int g_000000014998706C;   // 0x000000014998706C
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sBBETest(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int);   // 0x00000001408329B0
bool sBBETestItem(unsigned char, void*, int, void*, void*);   // 0x0000000140832D00
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140841150
void sub_0000000140841150(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = sub_000000014039C750(g_000000014998706C, 4);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETest(nLocal3, 2, (void*)"rand(5, 7)", 5, 7, 1, pLocal1, pLocal2, 0, 0), "sBBETest(ver, DebugBBEParseType::Item, \"rand(5, 7)\", 5, 7, true, player, item, 0, 0)");
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"skill('Guided Arrow'.lvl)", 2, pLocal1, pLocal2), "sBBETestItem(ver, \"skill('Guided Arrow'.lvl)\", 2, player, item)");
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"skill('Bash'.lvl)", 0, pLocal1, pLocal2), "sBBETestItem(ver, \"skill('Bash'.lvl)\", 0, player, item)");
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"miss('arrow'.lvl)", 0, pLocal1, pLocal2), "sBBETestItem(ver, \"miss('arrow'.lvl)\", 0, player, item)");
#line 307 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"stat('hpregen'.accr)", 20, pLocal1, pLocal2), "sBBETestItem(ver, \"stat('hpregen'.accr)\", 20, player, item)");
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"stat('hpregen'.base)", 20, pLocal1, pLocal2), "sBBETestItem(ver, \"stat('hpregen'.base)\", 20, player, item)");
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"stat('hpregen'.mod)", 20, pLocal1, pLocal2), "sBBETestItem(ver, \"stat('hpregen'.mod)\", 20, player, item)");
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"sklvl('Bash'.5.lvl)", 5, pLocal1, pLocal2), "sBBETestItem(ver, \"sklvl('Bash'.5.lvl)\", 5, player, item)");
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))", 5, pLocal1, pLocal2), "sBBETestItem(ver, \"1 + (sklvl('Bash'.2.lvl) + sklvl('Bash'.2.lvl))\", 5, player, item)");
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 5, pLocal1, pLocal2), "sBBETestItem(ver, \"(sklvl('Bash'.2.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 5, player, item)");
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal3, (void*)"sksrc('Magic Arrow'.blvl)", 1, pLocal1, pLocal2), "sBBETestItem(ver, \"sksrc('Magic Arrow'.blvl)\", 1, player, item)");
}
