// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_140911CF0;
struct UNIT;
struct Object_140911CF0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_140911CF0* p68;                  // 0x68
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x70];
    Object_140911CF0* p90;                  // 0x90
};

D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140911CF0
void* sub_0000000140911CF0(UNIT* unit, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
#line 2420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(unit);
    if (!pLocal1)
        return nullptr;
#line 2428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptUnitStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return nullptr;
    for (Object_140911CF0* pLocal2 = pLocal1->p90; pLocal2; pLocal2 = pLocal2->p68)
    {
        if (pLocal2->n20 == nArg2 && pLocal2->n0C == nArg3 && (pLocal2->n10 != -1 && pLocal2->n10 == nArg4 || pLocal2->n14 != -1 && pLocal2->n14 == nArg5 || pLocal2->n18 != -1 && pLocal2->n18 == nArg6))
            return pLocal2;
    }
    return nullptr;
}
