// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437B4FB0;
struct Object_1437B4FB0_1;
struct Object_1437B4FB0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_1437B4FB0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
bool sub_00000001437BC7B0(unsigned short, unsigned short*, void**, int, unsigned char, unsigned char*, unsigned char);   // 0x00000001437BC7B0
// iblis: differs the caller passes 7 arguments

// 0x00000001437B4FB0
unsigned char sub_00000001437B4FB0(Object_1437B4FB0* s, void* end, int nArg3, Object_1437B4FB0_1* outRangeError)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\scan.cpp"
    D2_ASSERT_TEXT((!nArg3 || (nArg3 >= 2 && nArg3 <= 36)), "base == 0 || (base >= 2 && base <= 36)");
    unsigned char negate = 0;
    alignas(2) unsigned short nLocal2 = s->n00;
    s = (Object_1437B4FB0*)(&s->n02);
    unsigned short c = nLocal2;
    while (sub_00000001405E4840(c))
    {
        alignas(2) unsigned short nLocal4 = s->n00;
        s = (Object_1437B4FB0*)(&s->n02);
        c = nLocal4;
    }
    if (c == 45)
    {
        negate = 1;
    }
    if (c == 45 || c == 43)
    {
        alignas(2) unsigned short nLocal5 = s->n00;
        s = (Object_1437B4FB0*)(&s->n02);
        c = nLocal5;
    }
    if (!nArg3)
    {
        if (c == 48)
        {
            if (((unsigned short*)s)[0] == 120 || ((unsigned short*)s)[0] == 88)
            {
                c = ((unsigned short*)s)[1];
                s = (Object_1437B4FB0*)(&s->n04);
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
        if (nArg3 == 16 && c == 48 && (((unsigned short*)s)[0] == 120 || ((unsigned short*)s)[0] == 88))
        {
            c = ((unsigned short*)s)[1];
            s = (Object_1437B4FB0*)(&s->n04);
        }
    }
    unsigned char rangeError = 0;
    unsigned char nLocal8;
    unsigned char result = (unsigned char)sub_00000001437BC7B0(c, (unsigned short*)s, (void**)end, nArg3, negate, &rangeError, nLocal8);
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
