// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9CFB0;
struct Object_140C9CFB0_1;
struct Object_140C9CFB0
{
    char _unk0x00[0x94];
    int n94;                            // 0x94
};
struct Object_140C9CFB0_1
{
    char _unk0x00[0x10];
    Object_140C9CFB0* p10;              // 0x10
};


// 0x0000000140C9CFB0
void SUNIT_SetTrackedSummonGUID(void* hUnit, int nArg2)
{
#line 2529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    Object_140C9CFB0_1* pLocal1 = (Object_140C9CFB0_1*)hUnit;
    pLocal1->p10->n94 = nArg2;
}
