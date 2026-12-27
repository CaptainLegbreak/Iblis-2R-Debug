// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437B4CC0;
struct Object_1437B4CC0_1;
struct Object_1437B4CC0
{
    unsigned char n00;                  // 0x00
};
struct Object_1437B4CC0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
bool sub_00000001437BC680(unsigned char, unsigned char*, void**, int, unsigned char, unsigned char*, unsigned char);   // 0x00000001437BC680
// iblis: differs the caller passes 7 arguments

// 0x00000001437B4CC0
unsigned char sub_00000001437B4CC0(unsigned long long s, void* end, int nArg3, Object_1437B4CC0_1* outRangeError)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\scan.cpp"
    D2_ASSERT_TEXT((!nArg3 || (nArg3 >= 2 && nArg3 <= 36)), "base == 0 || (base >= 2 && base <= 36)");
    unsigned char negate = 0;
    unsigned char nLocal2 = ((Object_1437B4CC0*)s)->n00;
    ++s;
    char c = (char)nLocal2;
    while (sub_00000001405E4840(c))
    {
        unsigned char nLocal4 = ((Object_1437B4CC0*)s)->n00;
        ++s;
        c = (char)nLocal4;
    }
    if (c == 45)
    {
        negate = 1;
    }
    if (c == 45 || c == 43)
    {
        unsigned char nLocal5 = ((Object_1437B4CC0*)s)->n00;
        ++s;
        c = (char)nLocal5;
    }
    if (!nArg3)
    {
        if (c == 48)
        {
            if ((char)((unsigned char*)((void*)s))[0] == 120 || (char)((unsigned char*)((void*)s))[0] == 88)
            {
                c = (char)((unsigned char*)((void*)s))[1];
                s += 2;
                nArg3 = 16;
            }
            else
            {
                nArg3 = 8;
            }
        }
        else
        {
            nArg3 = 10;
        }
    }
    else
    {
        if (nArg3 == 16 && c == 48 && ((char)((unsigned char*)((void*)s))[0] == 120 || (char)((unsigned char*)((void*)s))[0] == 88))
        {
            c = (char)((unsigned char*)((void*)s))[1];
            s += 2;
        }
    }
    unsigned char rangeError = 0;
    unsigned char nLocal8;
    unsigned char result = (unsigned char)sub_00000001437BC680((unsigned char)c, (unsigned char*)s, (void**)end, nArg3, negate, &rangeError, nLocal8);
    if (outRangeError)
    {
        outRangeError->n00 = rangeError;
    }
    if (negate && !rangeError)
    {
        result = (unsigned char)(-(char)result);
    }
    return (unsigned char)result;
}
