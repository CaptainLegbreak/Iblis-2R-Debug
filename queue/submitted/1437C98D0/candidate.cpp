// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437C98D0;
struct Object_1437C98D0_1;
struct Object_1437C98D0_2;
struct Object_1437C98D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C98D0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1437C98D0_2
{
    unsigned char n00;                  // 0x00
};

bool bcToHexChar(int, unsigned char);   // 0x0000000143776E00
bool sub_00000001437C9D20(char);   // 0x00000001437C9D20

// 0x00000001437C98D0
unsigned long long sub_00000001437C98D0(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4)
{
    unsigned long long nLocal2 = 0;
    unsigned long long nLocal1 = 0;
    unsigned char nLocal3 = 0;
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < nArg4; ++nLocal4)
    {
        char nLocal5 = (char)((Object_1437C98D0*)((char*)pArg3 + nLocal4))->n00;
        if (sub_00000001437C9D20(nLocal5))
        {
            if (nLocal3 || nLocal2 + 1 >= nArg2)
            {
                nLocal3 = 1;
            }
            else
            {
                ((Object_1437C98D0_2*)((char*)pArg1 + nLocal2))->n00 = (unsigned char)nLocal5;
                ++nLocal2;
            }
            ++nLocal1;
        }
        else
        {
            if (nLocal3 || nLocal2 + 3 >= nArg2)
            {
                nLocal3 = 1;
            }
            else
            {
                ((Object_1437C98D0_2*)((char*)pArg1 + nLocal2))->n00 = 37;
                ++nLocal2;
                ((Object_1437C98D0_2*)((char*)pArg1 + nLocal2))->n00 = (unsigned char)bcToHexChar(nLocal5 >> 4 & 15, 0);
                ++nLocal2;
                ((Object_1437C98D0_2*)((char*)pArg1 + nLocal2))->n00 = (unsigned char)bcToHexChar(nLocal5 & 15, 0);
                ++nLocal2;
            }
            nLocal1 += 3;
        }
    }
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\url.cpp"
    D2_ASSERT_TEXT((!nArg2 || nLocal2 < nArg2), "dstLen == 0 || outIdx < dstLen");
    if (nArg2)
    {
        ((Object_1437C98D0_2*)((char*)pArg1 + nLocal2))->n00 = 0;
        ++nLocal2;
    }
    return nLocal1;
}
