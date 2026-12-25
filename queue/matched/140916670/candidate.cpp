// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140916670;
struct Object_140916670
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};


// 0x0000000140916670
void sub_0000000140916670(void* hStatsList, int nArg2)
{
#line 3727 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hStatsList, "hStatsList");
    Object_140916670* pLocal1 = (Object_140916670*)hStatsList;
    pLocal1->n2C = nArg2;
}
