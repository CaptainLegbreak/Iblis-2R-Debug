// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct UNIT;
struct Object_1409154F0;
struct Object_1409154F0_1;
struct Object_1409154F0_2;
struct Object_1409154F0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x88];
    unsigned char nA8;                  // 0xA8
};
struct Object_1409154F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1409154F0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014091DC20(void*, void*);   // 0x000000014091DC20
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140923AA0(void*);   // 0x0000000140923AA0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x00000001409154F0
int sub_00000001409154F0(void* hUnit, Object_1409154F0_2* pArg2, int nArg3)
{
#line 3247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    Object_1409154F0* pLocal1 = (Object_1409154F0*)UNITS_GetStatListEx((UNIT*)hUnit);
    if (!pLocal1)
    {
        return 0;
    }
#line 3258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
    {
        return 0;
    }
#line 3264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(sub_0000000140923AA0(&pLocal1->nA8) < (void*)(long long)nArg3, "ptStats->tAccrued.size() < size_t(nMaxLen)");
    void* pLocal2 = sub_0000000140923AA0(&pLocal1->nA8) < (void*)(long long)nArg3 ? (void*)sub_0000000140923AA0(&pLocal1->nA8) : (void*)(long long)nArg3;
    Object_1409154F0_1* pLocal3 = (Object_1409154F0_1*)sub_00000001409226C0(&pLocal1->nA8);
    void* pLocal4 = sub_000000014091DC20(pLocal3, pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1409154F0_1*)(&pLocal3->n08))
    {
        pArg2->n00 = pLocal3->n00;
        pArg2->n04 = pLocal3->n04;
        pArg2 = (Object_1409154F0_2*)(&pArg2->n08);
    }
    return sub_0000000140382210(pLocal2);
}
