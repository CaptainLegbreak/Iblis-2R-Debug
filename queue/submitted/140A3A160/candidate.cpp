// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A3A160;
struct Object_140A3A160_1;
struct Object_140A3A160_2;
struct Object_140A3A160
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A3A160_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140A3A160_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000140A3A160
int sub_0000000140A3A160(Object_140A3A160* pArg1, Object_140A3A160_1* ptRect, int nArg3)
{
#line 571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptRect, "ptRect");
    int nLocal2 = ptRect->n04 - pArg1->n04;
    int nLocal3 = ptRect->n0C - pArg1->n04;
    int nLocal4 = ptRect->n08 - pArg1->n00;
    int nLocal5 = ptRect->n00 - pArg1->n00;
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal5 >= 0, "top >= 0 && left >= 0");
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal3 < pArg1->n0C && nLocal4 < pArg1->n08, "bottom < ptCol->tCoords.nSizeGameY && right < ptCol->tCoords.nSizeGameX");
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal3 >= nLocal2 && nLocal4 >= nLocal5, "bottom >= top && right >= left");
    int nLocal6 = pArg1->n08;
    Object_140A3A160_2* pLocal7 = (Object_140A3A160_2*)((short*)((short*)pArg1->p20 + (nLocal2 * nLocal6)) + nLocal5);
    unsigned short nLocal1 = 0;
    nLocal6 -= nLocal4 - nLocal5 + 1;
    int nLocal8 = nLocal2;
    for (; nLocal8 <= nLocal3; ++nLocal8)
    {
        int nLocal9 = nLocal5;
        for (; nLocal9 <= nLocal4; ++nLocal9)
        {
            int nLocal10 = (unsigned short)(pLocal7->n00 & *(unsigned short*)&nArg3);
            pLocal7 = (Object_140A3A160_2*)(&pLocal7->n02);
            nLocal1 = (unsigned short)(nLocal1 | nLocal10);
        }
        pLocal7 = (Object_140A3A160_2*)((short*)pLocal7 + nLocal6);
    }
    return nLocal1;
}
