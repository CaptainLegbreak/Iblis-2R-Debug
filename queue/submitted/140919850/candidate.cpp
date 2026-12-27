// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};

void sub_00000001409195B0(unsigned char, void*);   // 0x00000001409195B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140919850
void sub_0000000140919850(unsigned char nArg1, D2StatListExStrc* pArg2)
{
    if (!pArg2)
    {
        return;
    }
#line 1325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pArg2->n1C & 0x80000000, "((((TStats*)hStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pArg2->n1C & 0x80000000))
    {
        return;
    }
    sub_00000001409195B0(nArg1, pArg2);
}
