// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
int sub_0000000140ADF240(int, int);   // 0x0000000140ADF240

// 0x0000000140ADED90
bool IsFeatureAvailable(unsigned char nArg1, int nArg2)
{
    int aLocal1[] = { 0, 0, 1, 15 };
    if (sub_0000000140388CA0(nArg1) >= sub_0000000140388CA0(1) && sub_0000000140388CA0(nArg1) <= sub_0000000140388CA0(3))
    {
        return sub_0000000140ADF240(aLocal1[(unsigned int)sub_0000000140388CA0(nArg1)], nArg2) != 0;
    }
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!"Invalid game version", "!\"Invalid game version\"");
    return false;
}
