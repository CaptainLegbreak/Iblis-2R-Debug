#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_1437DE650;
struct Object_1437DE650
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148276DA0[];   // 0x0000000148276DA0

// 0x00000001437DE650
unsigned long long sub_00000001437DE650(unsigned long long string, int flags, void* seed)
{
#line 913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(string, "string");
    unsigned long long result = seed ? (unsigned long long)seed : 0x7FED7FED7FED7FEDLL;
    unsigned long long adjust = 0xEEEEEEEEEEEEEEEEULL;
    unsigned int ch;
    if (flags & 1)
    {
        unsigned int nLocal3;
        while ((nLocal3 = ((Object_1437DE650*)string)->n00, ++string, ch = nLocal3, ch))
        {
            result = result + adjust ^ ((long long*)g_0000000148276DA0)[ch >> 4] + ((long long*)g_0000000148276DA0)[ch & 15];
            adjust += (unsigned long long)ch + result + (adjust << 5) + 3;
        }
    }
    else
    {
        unsigned int nLocal5;
        while ((nLocal5 = ((Object_1437DE650*)string)->n00, ++string, ch = nLocal5, ch))
        {
            if (ch >= 97 && ch <= 122)
            {
                ch -= 32;
            }
            if (ch == 47)
            {
                ch = 92;
            }
            result = result + adjust ^ ((long long*)g_0000000148276DA0)[ch >> 4] + ((long long*)g_0000000148276DA0)[ch & 15];
            adjust += (unsigned long long)ch + result + (adjust << 5) + 3;
        }
    }
    if (!result)
    {
        ++result;
    }
    return result;
}
