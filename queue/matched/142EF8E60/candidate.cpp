// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EF8E60;
struct Object_142EF8E60_1;
struct Object_142EF8E60_1
{
    void* _unk0x00[3];
};
struct Object_142EF8E60
{
    char _unk0x00[0x8];
    Object_142EF8E60_1 a08[1];
};


// 0x0000000142EF8E60
void* sub_0000000142EF8E60(Object_142EF8E60* pArg1, unsigned int nArg2)
{
#line 731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
    D2_ASSERT_TEXT(nArg2 < 3, "frameIndex < pmMaxFrameCount");
    return &pArg1->a08[nArg2];
}
