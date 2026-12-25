// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418250F0;
struct Object_141838B90;
struct Object_141838B90_1;
struct Object_141862EB0;
struct Object_141862EB0_1;
struct Object_141862EB0_2;
struct Object_141862EB0_3;
struct Object_141862EB0
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0xF8];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    char _unk0x160[0x4C];
    char n1AC;                          // 0x1AC
};
struct Object_141862EB0_1
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_141862EB0_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141862EB0_3
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};

struct Object_141877650
{
    void sub_0000000141877650(int);   // 0x0000000141877650
    void* _unk0x00[1];
};
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 bcCross(void*, void*);   // 0x00000001414DD240
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void sub_0000000141838B90(Object_141838B90*, Object_141838B90_1*);   // 0x0000000141838B90
void sub_0000000141865D40(void*, void*);   // 0x0000000141865D40

// 0x0000000141862EB0
void sub_0000000141862EB0(Object_141862EB0* pArg1, Object_141862EB0_1* pArg2, int nArg3)
{
    int nLocal1 = -1;
    int nLocal2 = pArg1->n158;
    unsigned char found = 0;
    while (nLocal2 != -1)
    {
        void* pLocal4 = &pArg2->n628;
        int nLocal5 = ((Object_141862EB0_2*)sub_00000001418250F0((Object_1418250F0*)pLocal4, nLocal2))->n3C;
        if (nLocal2 == nArg3)
        {
            if (nLocal1 == -1)
            {
                pArg1->n158 = nLocal5;
            }
            else
            {
                void* pLocal6 = &pArg2->n628;
                ((Object_141862EB0_2*)sub_00000001418250F0((Object_1418250F0*)pLocal6, nLocal1))->n3C = nLocal5;
            }
            found = 1;
            break;
        }
        nLocal1 = nLocal2;
        nLocal2 = nLocal5;
    }
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
    D2_ASSERT_TEXT(found, "found");
    if (false)
    {
        sub_0000000140BBFFF0(&found);
    }
    void* pLocal7 = &pArg2->n628;
    Object_141862EB0_3* pLocal8 = (Object_141862EB0_3*)sub_00000001418250F0((Object_1418250F0*)pLocal7, nArg3);
    sub_0000000141838B90((Object_141838B90*)pLocal8, (Object_141838B90_1*)pArg2);
    pLocal8->n38 = -1;
    pLocal8->n3C = -1;
    void* pLocal9 = &pArg2->n628;
    ((Object_141877650*)pLocal9)->sub_0000000141877650(nArg3);
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
    D2_ASSERT_TEXT(pArg1->n15C > 0, "m_fixtureCount > 0");
    --pArg1->n15C;
    if (pArg1->n1AC != 2)
    {
        __m128 nLocal10 = pArg1->n30;
        __m128 nLocal11 = pArg1->n40;
        __m128 nLocal12 = pArg1->n50;
        sub_0000000141865D40(pArg1, pArg2);
        __m128 nLocal13 = pArg1->n50;
        __m128 nLocal14 = nLocal12;
        __m128 nLocal15 = nLocal13;
        __m128 nLocal16 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal15), (Object_141110BB0_1*)(&nLocal14));
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = nLocal11;
        __m128 nLocal19 = bcCross(&nLocal18, &nLocal17);
        __m128 nLocal20 = nLocal19;
        __m128 nLocal21 = nLocal10;
        __m128 nLocal22 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal21), (Object_141110BF0_1*)(&nLocal20));
        pArg1->n30 = nLocal22;
    }
}
