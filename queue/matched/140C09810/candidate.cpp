// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C0D3A0;
struct UNIT;

int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140C0D3A0(Object_140C0D3A0*, int);   // 0x0000000140C0D3A0

// 0x0000000140C09810
int sub_0000000140C09810(void* ptGame, void* pArg2)
{
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (sub_0000000140A3F7E0((UNIT*)pArg2) != 7)
    {
        return 0;
    }
    return sub_0000000140C0D3A0((Object_140C0D3A0*)ptGame, sub_0000000140A40920((UNIT*)pArg2));
}
