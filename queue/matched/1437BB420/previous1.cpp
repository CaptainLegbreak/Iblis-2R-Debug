// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437BB420;
struct Object_1437BB420_1;
struct Object_1437BB420
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_1437BB420_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
void* sub_00000001437BDC90(int, int*, void**, int, unsigned char, unsigned char*, unsigned char);   // 0x00000001437BDC90
// iblis: differs the caller passes 7 arguments

// 0x00000001437BB420
void* sub_00000001437BB420(Object_1437BB420* pArg1, void* pArg2, int nArg3, Object_1437BB420_1* pArg4)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\scan.cpp"
    D2_ASSERT_TEXT((!nArg3 || (nArg3 >= 2 && nArg3 <= 36)), "base == 0 || (base >= 2 && base <= 36)");
    unsigned char nLocal2 = 0;
    int nLocal3 = pArg1->n00;
    pArg1 = (Object_1437BB420*)(&pArg1->n04);
    int nLocal4 = nLocal3;
    while (sub_00000001405E4840(nLocal4))
    {
        int nLocal5 = pArg1->n00;
        pArg1 = (Object_1437BB420*)(&pArg1->n04);
        nLocal4 = nLocal5;
    }
    if (nLocal4 == 45)
    {
        nLocal2 = 1;
    }
    if (nLocal4 == 45 || nLocal4 == 43)
    {
        int nLocal6 = pArg1->n00;
        pArg1 = (Object_1437BB420*)(&pArg1->n04);
        nLocal4 = nLocal6;
    }
    if (!nArg3)
    {
        if (nLocal4 == 48)
        {
            if (((int*)pArg1)[0] == 120 || ((int*)pArg1)[0] == 88)
            {
                nLocal4 = ((int*)pArg1)[1];
                pArg1 = (Object_1437BB420*)(&pArg1->n08);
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
        if (nArg3 == 16 && nLocal4 == 48 && (((int*)pArg1)[0] == 120 || ((int*)pArg1)[0] == 88))
        {
            nLocal4 = ((int*)pArg1)[1];
            pArg1 = (Object_1437BB420*)(&pArg1->n08);
        }
    }
    unsigned char nLocal7 = 0;
    unsigned char nLocal8;
    void* pLocal1 = sub_00000001437BDC90(nLocal4, (int*)pArg1, (void**)pArg2, nArg3, nLocal2, &nLocal7, nLocal8);
    if (pArg4)
    {
        pArg4->n00 = nLocal7;
    }
    if (nLocal2 && !nLocal7)
    {
        pLocal1 = (void*)(-(long long)pLocal1);
    }
    return pLocal1;
}
