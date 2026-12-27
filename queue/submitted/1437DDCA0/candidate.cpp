// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437DDCA0;
struct Object_1437DDCA0
{
    char n00;                           // 0x00
};

double sub_00000001437E1190(double, int);   // 0x00000001437E1190

// 0x00000001437DDCA0
void* sub_00000001437DDCA0(unsigned long long string)
{
#line 683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(string, "string");
    void* result = 0;
    void* last = (void*)string;
    unsigned int whole = ((Object_1437DDCA0*)string)->n00 - 48;
    if (whole < 10)
    {
        ++string;
        for (;;)
        {
            unsigned int digit = ((Object_1437DDCA0*)string)->n00 - 48;
            if (digit < 10)
            {
                ++string;
                whole = whole * 10 + digit;
                if (whole >= 0x19999999)
                {
                    result = (void*)((long long)result * (unsigned long long)(sub_00000001437E1190(10.0, (int)(string - (long long)last)) + 0.5) + (unsigned long long)whole);
                    whole = 0;
                    last = (void*)string;
                }
            }
            else
            {
                break;
            }
        }
    }
    else
    {
        whole = 0;
    }
    if (result)
    {
        result = (void*)((long long)result * (unsigned long long)(sub_00000001437E1190(10.0, (int)(string - (long long)last)) + 0.5) + (unsigned long long)whole);
    }
    else
    {
        result = (void*)(unsigned long long)whole;
    }
    return result;
}
