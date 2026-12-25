// Starting point from Iblis-Resurrected, ReleaseAssert 0x140856FB0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001415B0AE0  D2UI\src\Widget.cpp
// D2R-only (widget UI): sets a widget's position; asserts it is not fitToParent (line 317).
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
void sub_0000000140728670(D2UIPointStrc* pPosition, void* pValue);   // 0x0000000140728670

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

// 0x00000001415B0AE0
void sub_00000001415B0AE0(D2UIWidgetStrc* pWidget, const D2UIPointStrc* pPosition)
{
    D2_ASSERT_MSG(!pWidget->bFitToParent, "Setting position of a fitToParent widget would set the parent's position, this is likely unintended");
    sub_0000000140728670((D2UIPointStrc*)&pWidget->nX, *(void**)pPosition);
}
