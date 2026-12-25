// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140914CC0;
struct Object_140914CC0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};


// 0x0000000140914CC0
void sub_0000000140914CC0(Object_140914CC0* hStats, int nArg2)
{
#line 4106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hStats, "hStats");
    hStats->n18 = nArg2;
}
