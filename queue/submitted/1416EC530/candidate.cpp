// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



// 0x00000001416EC530
bool sub_00000001416EC530(int nArg1)
{
    if (nArg1 == 0xE07E)
    {
        return true;
    }
    unsigned int nLocal1 = nArg1 & 255;
    nLocal1 = nLocal1 >> 5;
#line 961 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT_TEXT(nLocal1 < 8, "offset < (8)");
    if (nLocal1 < 8)
    {
        int nLocal2 = *(unsigned char*)&nArg1 % 32;
        int nLocal3 = (unsigned int)((int*)((void*)""))[nLocal1] >> nLocal2;
        return (nLocal3 & 1) != 0;
    }
    return false;
}
