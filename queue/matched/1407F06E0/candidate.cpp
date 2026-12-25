// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct UNIT;
struct Object_1407F06E0;
struct Object_1407F06E0
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407F06E0
void sub_00000001407F06E0(Object_1407F06E0* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal2 = pArg1->n00;
    void* pLocal3 = UnitGetRoom((UNIT*)pLocal1);
    void* pLocal4 = sub_0000000140AE5EE0((ROOM*)pLocal3, 1, nLocal2);
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat((UNIT*)pLocal4, 6, 0) < StatsGetCurrentMaxHP((UNIT*)pLocal4), "StatsGetCurrentStat(monster, STATS_HITPOINTS) < StatsGetCurrentMaxHP(monster)");
}
