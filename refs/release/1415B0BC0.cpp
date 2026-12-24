// Starting point from Iblis-Resurrected, ReleaseAssert 0x140857570 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001415B0BC0  D2UI\src\Widget.cpp
// D2R-only (widget UI): sets a widget's x; asserts it is not fitToParent (line 329).
#include "D2Assert.h"

bool D2_ReportAssertMessage(D2AssertSite* pSite, const char* szFormat, ...);

#define D2_ASSERT_MSG(expr, msg) \
    do { if (!(expr)) { if ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #msg, "Assertion Failed" }; \
        return D2_ReportAssertMessage(&site, msg); }()) __debugbreak(); } } while (0)

struct D2UIPointStrc
{
    int nX;                                            // +0x00
    int nY;                                            // +0x04
};

struct D2UIWidgetStrc
{
    char _unk0x00[0x52];
    bool bFitToParent;                                 // +0x52
    char _unk0x53[0x1D];
    int nX;                                            // +0x70
    int nY;                                            // +0x74
    int nWidth;                                        // +0x78
    int nHeight;                                       // +0x7C
};

// 0x00000001415B0BC0
void sub_00000001415B0BC0(D2UIWidgetStrc* pWidget, int nX)
{
    D2_ASSERT_MSG(!pWidget->bFitToParent, "Setting x of a fitToParent widget would set the parent's x, this is likely unintended");
    pWidget->nX = nX;
}
