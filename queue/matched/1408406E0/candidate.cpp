// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D5AE0;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sBBETest(unsigned char, int, void*, int, int, unsigned char, void*, void*, int, int);   // 0x00000001408329B0
bool sBBETestSkill(unsigned char, void*, int, void*, int, int);   // 0x0000000140832C10
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408406E0
void sub_00000001408406E0(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    Object_1409D5AE0* pLocal2 = (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, 6, -1);
    int nLocal3 = SkillsGetLevel(pLocal1, pLocal2, 0, 0);
    int nLocal4 = SkillsGetLevel(pLocal1, pLocal2, 1, 0);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETest(nLocal5, 0, (void*)"rand(5, 7)", 5, 7, 1, pLocal1, nullptr, 6, nLocal4), "sBBETest(ver, DebugBBEParseType::Skill, \"rand(5, 7)\", 5, 7, true, player, nullptr, SKILL_MAGICARROW, magicArrowLevel)");
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"lvl", nLocal4, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"lvl\", magicArrowLevel, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"blvl", nLocal3, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"blvl\", magicArrowBaseLevel, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"skill('Guided Arrow'.lvl)", 2, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"skill('Guided Arrow'.lvl)\", 2, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"skill('Bash'.lvl)", 0, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"skill('Bash'.lvl)\", 0, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"miss('arrow'.lvl)", 2, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"miss('arrow'.lvl)\", 2, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"stat('hpregen'.accr)", 20, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"stat('hpregen'.accr)\", 20, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"stat('hpregen'.base)", 20, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"stat('hpregen'.base)\", 20, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"stat('hpregen'.mod)", 20, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"stat('hpregen'.mod)\", 20, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"sklvl('Bash'.lvl.lvl)", 2, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"sklvl('Bash'.lvl.lvl)\", 2, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"1 + (sklvl('Bash'.lvl.lvl) + sklvl('Bash'.lvl.lvl))", 5, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"1 + (sklvl('Bash'.lvl.lvl) + sklvl('Bash'.lvl.lvl))\", 5, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"(sklvl('Bash'.lvl.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)", 7, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"(sklvl('Bash'.lvl.lvl) > 1) ? (miss('arrow'.lvl) + 5) : skill('Guided Arrow'.lvl)\", 7, player, SKILL_MAGICARROW, magicArrowLevel)");
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"sksrc('Guided Arrow'.blvl)", 1, pLocal1, 6, nLocal4), "sBBETestSkill(ver, \"sksrc('Guided Arrow'.blvl)\", 1, player, SKILL_MAGICARROW, magicArrowLevel)");
}
