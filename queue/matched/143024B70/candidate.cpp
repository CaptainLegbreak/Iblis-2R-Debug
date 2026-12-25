// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143024B70;
struct Object_143024B70
{
    long long _unk0x00[117];
};

extern char g_000000014B024AF0[];   // 0x000000014B024AF0

// 0x0000000143024B70
void* sub_0000000143024B70(int nArg1)
{
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(nArg1 >= 0 && nArg1 < 9, "capturedView >= 0 && capturedView < RendererConstants::MaxCaptureSurfaces");
    return (Object_143024B70*)g_000000014B024AF0 + nArg1;
}
