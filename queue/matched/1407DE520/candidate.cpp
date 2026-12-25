// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_1407DE520;
struct Object_1407DE520_1;
struct UNIT;
struct Object_1407DE520_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_1407DE520
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};

extern UNIT* player;   // 0x0000000149E8DFC8
extern Object_14038FF10* g_0000000149E8E0A8;   // 0x0000000149E8E0A8
extern int g_0000000149E8E224;   // 0x0000000149E8E224
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407DE520
void sub_00000001407DE520(void* pArg1)
{
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 13, 0) > g_0000000149E8E224, "StatsGetCurrentStat(player, STATS_EXPERIENCE) > xp");
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 13, 0) >= 500, "StatsGetCurrentStat(player, STATS_EXPERIENCE) >= 500");
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 12, 0) == 2, "StatsGetCurrentStat(player, STATS_LEVEL) == 2");
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 4, 0) == 5, "StatsGetCurrentStat(player, STATS_STATPTS) == 5");
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 5, 0) == 1, "StatsGetCurrentStat(player, STATS_NEWSKILLS) == 1");
    g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(0);
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
    Object_1407DE520* pLocal1 = (Object_1407DE520*)sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"StatUp");
    pLocal1->Slot24();
    Object_1407DE520_1* pLocal2 = (Object_1407DE520_1*)sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"SkillUp");
    pLocal2->Slot24();
}
