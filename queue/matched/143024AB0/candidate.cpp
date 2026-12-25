// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_000000014B024AE0[];   // 0x000000014B024AE0

// 0x0000000143024AB0
unsigned char sub_0000000143024AB0(int nArg1)
{
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(nArg1 >= 0 && nArg1 < 9, "capturedView >= 0 && capturedView < RendererConstants::MaxCaptureSurfaces");
    return (unsigned char)((unsigned char*)g_000000014B024AE0)[nArg1];
}
