// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437BCC80;
struct Object_1437BCC80_1;
struct Object_1437BCC80_2;
struct Object_1437B6770;
struct Object_1437B6770_1;
struct Object_1437B6770
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_1437B6770_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
int sub_00000001437BCC80(unsigned short, Object_1437BCC80_1*, Object_1437BCC80_2*, unsigned int, unsigned char, Object_1437BCC80*, unsigned char);   // 0x00000001437BCC80
// iblis: differs the caller passes 7 arguments

// 0x00000001437B6770
int sub_00000001437B6770(Object_1437B6770* pArg1, void* pArg2, int nArg3, Object_1437B6770_1* pArg4)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\scan.cpp"
    D2_ASSERT_TEXT((!nArg3 || (nArg3 >= 2 && nArg3 <= 36)), "base == 0 || (base >= 2 && base <= 36)");
    unsigned char nLocal2 = 0;
    alignas(2) unsigned short nLocal3 = pArg1->n00;
    pArg1 = (Object_1437B6770*)(&pArg1->n02);
    unsigned short nLocal4 = nLocal3;
    while (sub_00000001405E4840(nLocal4))
    {
        alignas(2) unsigned short nLocal5 = pArg1->n00;
        pArg1 = (Object_1437B6770*)(&pArg1->n02);
        nLocal4 = nLocal5;
    }
    if (nLocal4 == 45)
    {
        nLocal2 = 1;
    }
    if (nLocal4 == 45 || nLocal4 == 43)
    {
        alignas(2) unsigned short nLocal6 = pArg1->n00;
        pArg1 = (Object_1437B6770*)(&pArg1->n02);
        nLocal4 = nLocal6;
    }
    if (!nArg3)
    {
        if (nLocal4 == 48)
        {
            if (((unsigned short*)pArg1)[0] == 120 || ((unsigned short*)pArg1)[0] == 88)
            {
                nLocal4 = ((unsigned short*)pArg1)[1];
                pArg1 = (Object_1437B6770*)(&pArg1->n04);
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
        if (nArg3 == 16 && nLocal4 == 48 && (((unsigned short*)pArg1)[0] == 120 || ((unsigned short*)pArg1)[0] == 88))
        {
            nLocal4 = ((unsigned short*)pArg1)[1];
            pArg1 = (Object_1437B6770*)(&pArg1->n04);
        }
    }
    unsigned char nLocal7 = 0;
    unsigned char nLocal8;
    unsigned short nLocal1 = (unsigned short)sub_00000001437BCC80(nLocal4, (Object_1437BCC80_1*)pArg1, (Object_1437BCC80_2*)pArg2, nArg3, nLocal2, (Object_1437BCC80*)(&nLocal7), nLocal8);
    if (pArg4)
    {
        pArg4->n00 = nLocal7;
    }
    if (nLocal2 && !nLocal7)
    {
        nLocal1 = (unsigned short)(-(short)nLocal1);
    }
    return nLocal1;
}
