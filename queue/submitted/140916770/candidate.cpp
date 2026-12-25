// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct UNIT;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

int sub_0000000140919D10(void*, int, void*, int);   // 0x0000000140919D10
// iblis: differs this caller does not show the class behind the pointer
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140916770
int sub_0000000140916770(UNIT* pArg1, int nArg2, void* pArg3, int nArg4)
{
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(pArg1);
    if (!pLocal1)
        return 0;
#line 3806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return 0;
    return sub_0000000140919D10(pLocal1, nArg2, pArg3, nArg4);
}
