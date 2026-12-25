// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_140912DF0;
struct UNIT;
struct Object_140912DF0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_140912DF0* p68;                  // 0x68
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x70];
    Object_140912DF0* p90;                  // 0x90
    Object_140912DF0* p98;                  // 0x98
};

D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140912DF0
void* sub_0000000140912DF0(UNIT* hUnit, int nArg2, int nArg3)
{
#line 2665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return nullptr;
#line 2672 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return nullptr;
    Object_140912DF0* pLocal2 = pLocal1->p90;
    if (nArg3 & 0x2000)
    {
        pLocal2 = pLocal1->p98;
        nArg3 &= -8193;
    }
    while (pLocal2)
    {
        if (pLocal2->n20 == nArg2 && (nArg3 == 0 || pLocal2->n1C & nArg3))
            return pLocal2;
        pLocal2 = pLocal2->p68;
    }
    return nullptr;
}
