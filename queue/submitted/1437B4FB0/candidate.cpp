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
unsigned char sub_00000001437B4FB0(Object_1437B4FB0* pArg1, void* pArg2, int nArg3, Object_1437B4FB0_1* pArg4)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\scan.cpp"
    D2_ASSERT_TEXT((!nArg3 || (nArg3 >= 2 && nArg3 <= 36)), "base == 0 || (base >= 2 && base <= 36)");
    unsigned char nLocal1 = 0;
    alignas(2) unsigned short nLocal2 = pArg1->n00;
    pArg1 = (Object_1437B4FB0*)(&pArg1->n02);
    unsigned short nLocal3 = nLocal2;
    while (sub_00000001405E4840(nLocal3))
    {
        alignas(2) unsigned short nLocal4 = pArg1->n00;
        pArg1 = (Object_1437B4FB0*)(&pArg1->n02);
        nLocal3 = nLocal4;
    }
    if (nLocal3 == 45)
    {
        nLocal1 = 1;
    }
    if (nLocal3 == 45 || nLocal3 == 43)
    {
        alignas(2) unsigned short nLocal5 = pArg1->n00;
        pArg1 = (Object_1437B4FB0*)(&pArg1->n02);
        nLocal3 = nLocal5;
    }
    if (!nArg3)
    {
        if (nLocal3 == 48)
        {
            if (((unsigned short*)pArg1)[0] == 120 || ((unsigned short*)pArg1)[0] == 88)
            {
                nLocal3 = ((unsigned short*)pArg1)[1];
                pArg1 = (Object_1437B4FB0*)(&pArg1->n04);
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
        if (nArg3 == 16 && nLocal3 == 48 && (((unsigned short*)pArg1)[0] == 120 || ((unsigned short*)pArg1)[0] == 88))
        {
            nLocal3 = ((unsigned short*)pArg1)[1];
            pArg1 = (Object_1437B4FB0*)(&pArg1->n04);
        }
    }
    unsigned char nLocal6 = 0;
    unsigned char nLocal8;
    unsigned char nLocal7 = (unsigned char)sub_00000001437BC7B0(nLocal3, (unsigned short*)pArg1, (void**)pArg2, nArg3, nLocal1, &nLocal6, nLocal8);
    if (pArg4)
    {
        pArg4->n00 = nLocal6;
    }
    if (nLocal1 && !nLocal6)
    {
        nLocal7 = (unsigned char)(-(char)nLocal7);
    }
    return (unsigned char)nLocal7;
}
