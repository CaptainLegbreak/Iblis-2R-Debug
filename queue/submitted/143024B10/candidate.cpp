// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern bool g_000000014B024AE0[];   // 0x000000014B024AE0

// 0x0000000143024B10
void sub_0000000143024B10(int nArg1, bool bArg2)
{
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(nArg1 >= 0 && nArg1 < 9, "capturedView >= 0 && capturedView < RendererConstants::MaxCaptureSurfaces");
    g_000000014B024AE0[nArg1] = bArg2;
}
