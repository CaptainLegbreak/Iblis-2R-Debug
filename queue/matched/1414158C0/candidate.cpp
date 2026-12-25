// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_000000014AA5ADE0[];   // 0x000000014AA5ADE0
void sub_0000000141418440(unsigned char);   // 0x0000000141418440
bool sub_000000014141D690(void*);   // 0x000000014141D690

// 0x00000001414158C0
void sub_00000001414158C0()
{
    sub_0000000141418440(1);
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismUI.cpp"
    D2_ASSERT_TEXT(sub_000000014141D690(g_000000014AA5ADE0), "s_loadedSpriteAssetPool.IsEmpty()");
}
