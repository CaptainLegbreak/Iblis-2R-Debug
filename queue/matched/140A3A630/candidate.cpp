// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A3A630;
struct Object_140A3A630_1;
struct Object_140A3A630_2;
struct Object_140A3A630
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A3A630_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140A3A630_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000140A3A630
void sub_0000000140A3A630(Object_140A3A630* pArg1, Object_140A3A630_1* ptRect, int nArg3)
{
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptRect, "ptRect");
    int nLocal1 = ptRect->n04 - pArg1->n04;
    int nLocal2 = ptRect->n0C - pArg1->n04;
    int nLocal3 = ptRect->n08 - pArg1->n00;
    int nLocal4 = ptRect->n00 - pArg1->n00;
#line 651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal4 >= 0, "top >= 0 && left >= 0");
#line 652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 < pArg1->n0C && nLocal3 < pArg1->n08, "bottom < ptCol->tCoords.nSizeGameY && right < ptCol->tCoords.nSizeGameX");
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 >= nLocal1 && nLocal3 >= nLocal4, "bottom >= top && right >= left");
    int nLocal5 = pArg1->n08;
    Object_140A3A630_2* pLocal6 = (Object_140A3A630_2*)((short*)((short*)pArg1->p20 + (nLocal1 * nLocal5)) + nLocal4);
    nLocal5 -= nLocal3 - nLocal4 + 1;
    int nLocal7 = nLocal1;
    for (; nLocal7 <= nLocal2; ++nLocal7)
    {
        int nLocal8 = nLocal4;
        for (; nLocal8 <= nLocal3; ++nLocal8)
        {
            pLocal6->n00 = (unsigned short)(pLocal6->n00 | nArg3);
            pLocal6 = (Object_140A3A630_2*)(&pLocal6->n02);
        }
        pLocal6 = (Object_140A3A630_2*)((short*)pLocal6 + nLocal5);
    }
}
