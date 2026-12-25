// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct UNIT;
struct Object_143FBDDF0;
struct Object_143FBDDF0
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x0000000143FBDDF0
int sub_0000000143FBDDF0(Object_143FBDDF0* pArg1)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n00 != -1, "m_valueStat != STATS_NONE", "Must call Initialize() before using");
    if (UnitGetControl(sub_0000000140367E00()))
    {
        int nLocal1 = pArg1->n00;
        void* pLocal2 = UnitGetControl(sub_0000000140367E00());
        return StatsGetCurrentStat((UNIT*)pLocal2, nLocal1, 0);
    }
    else
    {
        return 0;
    }
}
