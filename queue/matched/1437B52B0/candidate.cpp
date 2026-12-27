// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437B52B0;
struct Object_1437B52B0_1;
struct Object_1437B52B0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_1437B52B0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
bool sub_00000001437BC8E0(int, int*, void**, int, unsigned char, unsigned char*, unsigned char);   // 0x00000001437BC8E0
// iblis: differs the caller passes 7 arguments

// 0x00000001437B52B0
unsigned char sub_00000001437B52B0(Object_1437B52B0* s, void* end, int nArg3, Object_1437B52B0_1* outRangeError)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\scan.cpp"
    D2_ASSERT_TEXT((!nArg3 || (nArg3 >= 2 && nArg3 <= 36)), "base == 0 || (base >= 2 && base <= 36)");
    unsigned char negate = 0;
    int nLocal2 = s->n00;
    s = (Object_1437B52B0*)(&s->n04);
    int c = nLocal2;
    while (sub_00000001405E4840(c))
    {
        int nLocal4 = s->n00;
        s = (Object_1437B52B0*)(&s->n04);
        c = nLocal4;
    }
    if (c == 45)
    {
        negate = 1;
    }
    if (c == 45 || c == 43)
    {
        int nLocal5 = s->n00;
        s = (Object_1437B52B0*)(&s->n04);
        c = nLocal5;
    }
    if (!nArg3)
    {
        if (c == 48)
        {
            if (((int*)s)[0] == 120 || ((int*)s)[0] == 88)
            {
                c = ((int*)s)[1];
                s = (Object_1437B52B0*)(&s->n08);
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
        if (nArg3 == 16 && c == 48 && (((int*)s)[0] == 120 || ((int*)s)[0] == 88))
        {
            c = ((int*)s)[1];
            s = (Object_1437B52B0*)(&s->n08);
        }
    }
    unsigned char rangeError = 0;
    unsigned char nLocal8;
    unsigned char result = (unsigned char)sub_00000001437BC8E0(c, (int*)s, (void**)end, nArg3, negate, &rangeError, nLocal8);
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
