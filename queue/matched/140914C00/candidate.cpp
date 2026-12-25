// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140914C00;
struct Object_140914C00
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};


// 0x0000000140914C00
void sub_0000000140914C00(Object_140914C00* hStats, int nArg2)
{
#line 4090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hStats, "hStats");
    hStats->n10 = nArg2;
}
