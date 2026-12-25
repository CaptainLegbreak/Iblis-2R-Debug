// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14316FF30;
struct Object_14316FF30_1;
struct Object_14316FF30
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_14316FF30_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x000000014316FF30
void* sub_000000014316FF30(Object_14316FF30_1* pArg1, Object_14316FF30* pArg2)
{
#line 1130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    return pArg1->p08;
}
