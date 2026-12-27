// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437B6AA0;
struct Object_1437B6AA0_1;
struct Object_1437B6AA0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_1437B6AA0_1
{
    unsigned char n00;                  // 0x00
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
unsigned short sub_00000001437BCDD0(int, void*, void*, int, unsigned char, void*, unsigned char);   // 0x00000001437BCDD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437B6AA0
int sub_00000001437B6AA0(Object_1437B6AA0* s, void* end, int nArg3, Object_1437B6AA0_1* outRangeError)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\scan.cpp"
    D2_ASSERT_TEXT((!nArg3 || (nArg3 >= 2 && nArg3 <= 36)), "base == 0 || (base >= 2 && base <= 36)");
    unsigned char negate = 0;
    int nLocal3 = s->n00;
    s = (Object_1437B6AA0*)(&s->n04);
    int c = nLocal3;
    while (bcIsWhitespace(c))
    {
        int nLocal5 = s->n00;
        s = (Object_1437B6AA0*)(&s->n04);
        c = nLocal5;
    }
    if (c == 45)
    {
        negate = 1;
    }
    if (c == 45 || c == 43)
    {
        int nLocal6 = s->n00;
        s = (Object_1437B6AA0*)(&s->n04);
        c = nLocal6;
    }
    if (!nArg3)
    {
        if (c == 48)
        {
            if (((int*)s)[0] == 120 || ((int*)s)[0] == 88)
            {
                c = ((int*)s)[1];
                s = (Object_1437B6AA0*)(&s->n08);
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
            s = (Object_1437B6AA0*)(&s->n08);
        }
    }
    unsigned char rangeError = 0;
    unsigned char nLocal8;
    unsigned short result = sub_00000001437BCDD0(c, s, end, nArg3, negate, &rangeError, nLocal8);
    if (outRangeError)
    {
        outRangeError->n00 = rangeError;
    }
    if (negate && !rangeError)
    {
        result = (unsigned short)(-(short)result);
    }
    return result;
}
