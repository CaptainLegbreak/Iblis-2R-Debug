// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1409133C0)(void*, int, int, void*, short);
struct D2StatListExStrc;
struct D2StatStrc;
struct D2StatsArrayStrc;
struct Object_1403977E0;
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
    int n00;                                // 0x00
    int nValue;                             // 0x04
};

void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x00000001409133C0
void sub_00000001409133C0(UNIT* hUnit, void* hClientUnit, Fn_1409133C0 pfnChangeFunction)
{
#line 2851 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit && hClientUnit && pfnChangeFunction);
    if (!hUnit || !hClientUnit || !pfnChangeFunction)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 2862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    short nLocal2 = 0;
    Object_1403977E0* pLocal3 = (Object_1403977E0*)(&pLocal1->nC0);
    int* pLocal4 = (int*)sub_00000001403963A0(pLocal3);
    for (int* pLocal5 = (int*)sub_00000001403977E0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        D2StatStrc* pLocal7 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal1->n30), nLocal6);
        if (!pLocal7)
            pfnChangeFunction(hUnit, nLocal6 >> 16 & 0xFFFF, 0, hClientUnit, 0);
        else
            pfnChangeFunction(hUnit, pLocal7->n00 >> 16 & 0xFFFF, pLocal7->nValue, hClientUnit, 0);
    }
}
