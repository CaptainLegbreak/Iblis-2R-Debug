// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


bool sub_00000001437DF8E0(char);   // 0x00000001437DF8E0

// 0x00000001437DF990
unsigned char sub_00000001437DF990(char nArg1)
{
    if (sub_00000001437DF8E0(nArg1))
    {
        return (unsigned char)(nArg1 - 48);
    }
    else
    {
        if (nArg1 >= 97 && nArg1 <= 102)
        {
            return (unsigned char)(nArg1 - 87);
        }
        else
        {
            if (nArg1 >= 65 && nArg1 <= 70)
            {
                return (unsigned char)(nArg1 - 55);
            }
            else
            {
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
                D2_ASSERT_TEXT(false, "0");
                return 0;
            }
        }
    }
}
