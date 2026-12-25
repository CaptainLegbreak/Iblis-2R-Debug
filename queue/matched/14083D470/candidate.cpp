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
bool sBBETestSkill(unsigned char, void*, int, void*, int, int);   // 0x0000000140832C10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014083D470
void sub_000000014083D470(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 + 2", 3, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 + 2\", 3, player, SKILL_MAGICARROW, 1)");
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 - 1", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 - 1\", 1, player, SKILL_MAGICARROW, 1)");
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 * 2", 4, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 * 2\", 4, player, SKILL_MAGICARROW, 1)");
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"6 / 3", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"6 / 3\", 2, player, SKILL_MAGICARROW, 1)");
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 + 6 / 2", 4, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 + 6 / 2\", 4, player, SKILL_MAGICARROW, 1)");
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"3 * 3 - 1", 8, pLocal1, 6, 1), "sBBETestSkill(ver, \"3 * 3 - 1\", 8, player, SKILL_MAGICARROW, 1)");
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 + 3 / 3 * 2 - 1", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 + 3 / 3 * 2 - 1\", 2, player, SKILL_MAGICARROW, 1)");
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"3 ^ 2", 9, pLocal1, 6, 1), "sBBETestSkill(ver, \"3 ^ 2\", 9, player, SKILL_MAGICARROW, 1)");
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"3 ^ 3", 27, pLocal1, 6, 1), "sBBETestSkill(ver, \"3 ^ 3\", 27, player, SKILL_MAGICARROW, 1)");
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(1 + 2) * (4 - 2)", 6, pLocal1, 6, 1), "sBBETestSkill(ver, \"(1 + 2) * (4 - 2)\", 6, player, SKILL_MAGICARROW, 1)");
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 < 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 < 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 < 1", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 < 1\", 0, player, SKILL_MAGICARROW, 1)");
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 < 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 < 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 <= 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 <= 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 > 1", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 > 1\", 1, player, SKILL_MAGICARROW, 1)");
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 > 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 > 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 > 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 > 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 >= 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 >= 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 == 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 == 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 == 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 == 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 != 2", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 != 2\", 1, player, SKILL_MAGICARROW, 1)");
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"2 != 2", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"2 != 2\", 0, player, SKILL_MAGICARROW, 1)");
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"1 ? 2 : 3", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"1 ? 2 : 3\", 2, player, SKILL_MAGICARROW, 1)");
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"0 ? 2 : 3", 3, pLocal1, 6, 1), "sBBETestSkill(ver, \"0 ? 2 : 3\", 3, player, SKILL_MAGICARROW, 1)");
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(1 == 1) ? 2 : 3", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"(1 == 1) ? 2 : 3\", 2, player, SKILL_MAGICARROW, 1)");
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(2 == 1) ? 2 : 3", 3, pLocal1, 6, 1), "sBBETestSkill(ver, \"(2 == 1) ? 2 : 3\", 3, player, SKILL_MAGICARROW, 1)");
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(1 + 0 + 1) ? 2 : 3", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"(1 + 0 + 1) ? 2 : 3\", 2, player, SKILL_MAGICARROW, 1)");
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(1 * 0 * 1) ? 2 : 3", 3, pLocal1, 6, 1), "sBBETestSkill(ver, \"(1 * 0 * 1) ? 2 : 3\", 3, player, SKILL_MAGICARROW, 1)");
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"min(1, 2)", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"min(1, 2)\", 1, player, SKILL_MAGICARROW, 1)");
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"max(1, 2)", 2, pLocal1, 6, 1), "sBBETestSkill(ver, \"max(1, 2)\", 2, player, SKILL_MAGICARROW, 1)");
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"min((max(lvl, cond('IsType', player))), skill('Guided Arrow'.lvl)+4)", 2, pLocal1, 6, 2), "sBBETestSkill(ver, \"min((max(lvl, cond('IsType', player))), skill('Guided Arrow'.lvl)+4)\", 2, player, SKILL_MAGICARROW, 2)");
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"min(1+5, 6+(3-1))", 6, pLocal1, 6, 1), "sBBETestSkill(ver, \"min(1+5, 6+(3-1))\", 6, player, SKILL_MAGICARROW, 1)");
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"(((1 == 2) + (1 == cond('IsType', player))) ? (lvl / (2 - 1)) : (1 - skill('Guided Arrow'.lvl))) + 3", 4, pLocal1, 6, 1), "sBBETestSkill(ver, \"(((1 == 2) + (1 == cond('IsType', player))) ? (lvl / (2 - 1)) : (1 - skill('Guided Arrow'.lvl))) + 3\", 4, player, SKILL_MAGICARROW, 1)");
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal2, (void*)"cond('IsType', player) * cond('IsClass', ama) * (skill('Guided Arrow'.lvl) + 1)", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsType', player) * cond('IsClass', ama) * (skill('Guided Arrow'.lvl) + 1)\", 1, player, SKILL_MAGICARROW, 1)");
}
