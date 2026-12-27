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
unsigned long long sub_00000001437DE650(unsigned long long string, int nArg2, void* pArg3)
{
#line 913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(string, "string");
    unsigned long long nLocal1 = pArg3 ? (unsigned long long)pArg3 : 0x7FED7FED7FED7FEDLL;
    unsigned long long nLocal2 = 0xEEEEEEEEEEEEEEEEULL;
    unsigned int nLocal4;
    if (nArg2 & 1)
    {
        unsigned int nLocal3;
        while ((nLocal3 = ((Object_1437DE650*)string)->n00, ++string, nLocal4 = nLocal3, nLocal4))
        {
            nLocal1 = nLocal1 + nLocal2 ^ ((long long*)g_0000000148276DA0)[nLocal4 >> 4] + ((long long*)g_0000000148276DA0)[nLocal4 & 15];
            nLocal2 += (unsigned long long)nLocal4 + nLocal1 + (nLocal2 << 5) + 3;
        }
    }
    else
    {
        unsigned int nLocal5;
        while ((nLocal5 = ((Object_1437DE650*)string)->n00, ++string, nLocal4 = nLocal5, nLocal4))
        {
            if (nLocal4 >= 97 && nLocal4 <= 122)
            {
                nLocal4 -= 32;
            }
            if (nLocal4 == 47)
            {
                nLocal4 = 92;
            }
            nLocal1 = nLocal1 + nLocal2 ^ ((long long*)g_0000000148276DA0)[nLocal4 >> 4] + ((long long*)g_0000000148276DA0)[nLocal4 & 15];
            nLocal2 += (unsigned long long)nLocal4 + nLocal1 + (nLocal2 << 5) + 3;
        }
    }
    if (!nLocal1)
    {
        ++nLocal1;
    }
    return nLocal1;
}
