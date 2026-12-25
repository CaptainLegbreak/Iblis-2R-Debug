// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


int sub_0000000140FFE800(void*, int);   // 0x0000000140FFE800
void* sub_00000001416CC800();   // 0x00000001416CC800
int sub_00000001416CC840();   // 0x00000001416CC840
void sub_00000001436ED390(void*);   // 0x00000001436ED390

// 0x00000001416CC370
unsigned char sub_00000001416CC370()
{
    void* window = sub_00000001416CC800();
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinMain.cpp"
    D2_ASSERT_TEXT(window, "window");
    unsigned char nLocal2 = sub_0000000140FFE800(window, sub_00000001416CC840()) ? true : false;
    if (!nLocal2)
    {
        sub_00000001436ED390(window);
    }
    return (unsigned char)nLocal2;
}
