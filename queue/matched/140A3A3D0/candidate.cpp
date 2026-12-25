// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A3A3D0;
struct Object_140A3A3D0_1;
struct Object_140A3A3D0_2;
struct Object_140A3A3D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A3A3D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140A3A3D0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000140A3A3D0
void sub_0000000140A3A3D0(Object_140A3A3D0* pArg1, Object_140A3A3D0_1* ptRect, int nArg3)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1->p20, "ptCol && ptCol->pwMap");
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(ptRect, "ptRect");
    int nLocal1 = ptRect->n04 - pArg1->n04;
    int nLocal2 = ptRect->n0C - pArg1->n04;
    int nLocal3 = ptRect->n08 - pArg1->n00;
    int nLocal4 = ptRect->n00 - pArg1->n00;
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal4 >= 0, "top >= 0 && left >= 0");
#line 616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 < pArg1->n0C && nLocal3 < pArg1->n08, "bottom < ptCol->tCoords.nSizeGameY && right < ptCol->tCoords.nSizeGameX");
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal2 >= nLocal1 && nLocal3 >= nLocal4, "bottom >= top && right >= left");
    int nLocal5 = pArg1->n08;
    Object_140A3A3D0_2* pLocal6 = (Object_140A3A3D0_2*)((short*)((short*)pArg1->p20 + (nLocal1 * nLocal5)) + nLocal4);
    nLocal5 -= nLocal3 - nLocal4 + 1;
    unsigned short nLocal7 = (unsigned short)(~nArg3);
    int nLocal8 = nLocal1;
    for (; nLocal8 <= nLocal2; ++nLocal8)
    {
        int nLocal9 = nLocal4;
        for (; nLocal9 <= nLocal3; ++nLocal9)
        {
            pLocal6->n00 &= nLocal7;
            pLocal6 = (Object_140A3A3D0_2*)(&pLocal6->n02);
        }
        pLocal6 = (Object_140A3A3D0_2*)((short*)pLocal6 + nLocal5);
    }
}
