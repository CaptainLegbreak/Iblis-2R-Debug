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
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sBBETestSkill(unsigned char, void*, int, void*, int, int);   // 0x0000000140832C10
bool sBBETestItem(unsigned char, void*, int, void*, void*);   // 0x0000000140832D00
bool sBBETestMonster(unsigned char, void*, int, void*, void*);   // 0x0000000140832D70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x000000014083C9E0
void sub_000000014083C9E0(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = sub_0000000140AE5EE0(UnitGetRoom(pLocal1), 1, 1);
    UNIT* pLocal3 = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pLocal1), 4, 306);
    g_0000000149987070 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp", 456);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal1);
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('IsType', player)", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsType', player)\", 1, player, SKILL_MAGICARROW, 1)");
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('IsType', monster)", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsType', monster)\", 0, player, SKILL_MAGICARROW, 1)");
#line 463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('IsType', monster)", 1, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('IsType', monster)\", 1, monster, player)");
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('IsType', player)", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('IsType', player)\", 0, monster, player)");
#line 465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('IsType', item)", 1, nullptr, pLocal3), "sBBETestItem(ver, \"cond('IsType', item)\", 1, nullptr, item)");
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('IsType', player)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('IsType', player)\", 0, nullptr, item)");
#line 469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('IsClass', ama)", 1, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsClass', ama)\", 1, player, SKILL_MAGICARROW, 1)");
#line 470 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('IsClass', sor)", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('IsClass', sor)\", 0, player, SKILL_MAGICARROW, 1)");
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('IsClass', skeleton2)", 1, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('IsClass', skeleton2)\", 1, monster, player)");
#line 472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('IsClass', skeleton3)", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('IsClass', skeleton3)\", 0, monster, player)");
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('IsClass', cap)", 1, nullptr, pLocal3), "sBBETestItem(ver, \"cond('IsClass', cap)\", 1, nullptr, item)");
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('IsClass', hp1)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('IsClass', hp1)\", 0, nullptr, item)");
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('Desecrated')", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('Desecrated')\", 0, player, SKILL_MAGICARROW, 1)");
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('Desecrated')", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('Desecrated')\", 0, monster, player)");
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('Desecrated')", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('Desecrated')\", 0, nullptr, item)");
#line 482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('MonsterTestElite', unique)", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('MonsterTestElite', unique)\", 0, player, SKILL_MAGICARROW, 1)");
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('MonsterTestElite', unique)", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('MonsterTestElite', unique)\", 0, monster, player)");
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('MonsterTestElite', unique)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('MonsterTestElite', unique)\", 0, nullptr, item)");
#line 487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestSkill(nLocal4, (void*)"cond('ItemIsType', helm)", 0, pLocal1, 6, 1), "sBBETestSkill(ver, \"cond('ItemIsType', helm)\", 0, player, SKILL_MAGICARROW, 1)");
#line 488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestMonster(nLocal4, (void*)"cond('ItemIsType', helm)", 0, pLocal2, pLocal1), "sBBETestMonster(ver, \"cond('ItemIsType', helm)\", 0, monster, player)");
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsType', helm)", 1, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsType', helm)\", 1, nullptr, item)");
#line 490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsType', weap)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsType', weap)\", 0, nullptr, item)");
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsModType', normal)", 1, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsModType', normal)\", 1, nullptr, item)");
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsModType', hiquality)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsModType', hiquality)\", 0, nullptr, item)");
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    D2_ASSERT_TEXT(sBBETestItem(nLocal4, (void*)"cond('ItemIsModType', unique)", 0, nullptr, pLocal3), "sBBETestItem(ver, \"cond('ItemIsModType', unique)\", 0, nullptr, item)");
}
