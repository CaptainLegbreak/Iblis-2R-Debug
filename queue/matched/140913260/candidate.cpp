// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_140913260)(void*, int, int, void*, short);
struct D2StatListExStrc;
struct D2StatStrc;
struct D2StatsArrayStrc;
struct UNIT;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x8F];
    unsigned char nC0;                      // 0xC0
};
struct D2StatStrc
{
    char _unk0x00[0x4];
    int nValue;                             // 0x04
};

D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
int sub_0000000140917360(void*, int);   // 0x0000000140917360
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140913260
void sub_0000000140913260(UNIT* hUnit, void* pArg2, int nArg3, Fn_140913260 pArg4)
{
#line 2813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 2824 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    int nLocal2 = nArg3 << 16;
    D2StatStrc* pLocal3;
    short nLocal4;
    switch (sub_0000000140917360(&pLocal1->nC0, nLocal2))
    {
    case -1:
        pLocal3 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal1->n30), nLocal2);
        if (!pLocal3)
            break;
        nLocal4 = 0;
        pArg4(hUnit, nArg3, pLocal3->nValue, pArg2, 0);
    }
}
