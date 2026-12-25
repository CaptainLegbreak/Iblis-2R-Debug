// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct UNIT;

extern int g_0000000149987070;   // 0x0000000149987070
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sBBETestSkill(unsigned char, void*, int, void*, int, int);   // 0x0000000140832C10
bool sBBETestItem(unsigned char, void*, int, void*, void*);   // 0x0000000140832D00
bool sBBETestMonster(unsigned char, void*, int, void*, void*);   // 0x0000000140832D70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x0000000140840320
void sub_0000000140840320(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = sub_0000000140AE5EE0(UnitGetRoom(pLocal1), 1, 1);
    UNIT* pLocal3 = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pLocal1), 1, 2);
    void* pLocal4 = sub_000000014039C750(g_0000000149987070, 4);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal5, (void*)"cond('Desecrated')", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('Desecrated')\", 1, player, SKILL_MAGICARROW, 1)");
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal5, (void*)"cond('Desecrated')", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('Desecrated')\", 0, monster, player)");
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal5, (void*)"cond('Desecrated')", 1, pLocal3, pLocal1), "sBBETestMonster(ver, \"cond('Desecrated')\", 1, monster2, player)");
#line 528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal5, (void*)"cond('Desecrated')", 1, pLocal1, pLocal4), "sBBETestItem(ver, \"cond('Desecrated')\", 1, player, item)");
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal5, (void*)"cond('MonsterTestElite', unique)", MonsterUniqueTestFlag(pLocal3, 8), pLocal3, pLocal1), "sBBETestMonster(ver, \"cond('MonsterTestElite', unique)\", MonsterUniqueTestFlag(monster2, UMF_UNIQUE), monster2, player)");
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal5, (void*)"cond('MonsterTestElite', champion)", MonsterUniqueTestFlag(pLocal3, 4), pLocal3, pLocal1), "sBBETestMonster(ver, \"cond('MonsterTestElite', champion)\", MonsterUniqueTestFlag(monster2, UMF_CHAMPION), monster2, player)");
}
