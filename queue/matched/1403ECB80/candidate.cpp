// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403ECB80;
struct Object_1403ECB80
{
    void* p00;                          // 0x00
};


// 0x00000001403ECB80
void sub_00000001403ECB80(Object_1403ECB80* pArg1)
{
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "p != nullptr");
}
