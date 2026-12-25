// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409165B0;
struct Object_1409165B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};


// 0x00000001409165B0
void sub_00000001409165B0(void* hStatsList, int nArg2)
{
#line 3708 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hStatsList, "hStatsList");
    Object_1409165B0* pLocal1 = (Object_1409165B0*)hStatsList;
    pLocal1->n28 = nArg2;
}
