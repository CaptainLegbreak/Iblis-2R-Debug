// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418C42D0;
struct Object_1418C42D0_1;
struct Object_1418C42D0_2;
struct Object_1418C42D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1418C42D0_1
{
    float f00;                          // 0x00
    char _unk0x04[0x2];
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
};
struct Object_1418C42D0_2
{
    char _unk0x00[0x80];
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x00000001418C42D0
void sub_00000001418C42D0(Object_1418C42D0* pArg1, Object_1418C42D0_2* pArg2, int nArg3)
{
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < pArg1->n0C, "0 <= index && index < m_triangleCount");
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
    D2_ASSERT_TEXT(pArg1->n00 >= 2 && pArg1->n04 >= 2, "m_countX >= 2 && m_countY >= 2");
    int nLocal1 = nArg3 >> 1;
    int nLocal2 = nLocal1 / (pArg1->n04 - 1);
    int nLocal3 = nLocal1 - nLocal2 * (pArg1->n04 - 1);
    int nLocal4 = nLocal2 + 1;
    int nLocal5 = nLocal3 + 1;
    float fLocal6 = ((Object_1418C42D0_1*)pArg1->p18)[pArg1->n04 * nLocal2 + nLocal3].f00;
    float fLocal7 = ((Object_1418C42D0_1*)pArg1->p18)[pArg1->n04 * nLocal2 + nLocal5].f00;
    float fLocal8 = ((Object_1418C42D0_1*)pArg1->p18)[pArg1->n04 * nLocal4 + nLocal3].f00;
    float fLocal9 = ((Object_1418C42D0_1*)pArg1->p18)[pArg1->n04 * nLocal4 + nLocal5].f00;
    float fLocal10 = (float)nLocal2 * pArg1->f08;
    float fLocal11 = (float)nLocal3 * pArg1->f08;
    float fLocal12 = fLocal10 + pArg1->f08;
    float fLocal13 = fLocal11 + pArg1->f08;
    void* pLocal14 = (void*)((long long*)pArg1->p18)[pArg1->n04 * nLocal2 + nLocal3];
    int nLocal15 = *(unsigned char*)((char*)&pLocal14 + 7);
    if (nLocal15 == 4)
    {
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    pArg2->n80 = *(unsigned short*)((char*)&pLocal14 + 4);
    if (pArg1->p20)
    {
        pArg2->n82 = ((unsigned short (*)(void*, int, unsigned char))pArg1->p20)(pArg1, nArg3, ((Object_1418C42D0_1*)pArg1->p18)[pArg1->n04 * nLocal2 + nLocal3].n06);
    }
    else
    {
        pArg2->n82 = pArg1->n10;
    }
    bool nLocal16;
    if (!nLocal15)
    {
        nLocal16 = (nLocal2 & 1) == (nLocal3 & 1);
    }
    else
    {
        if (nLocal15 == 1)
        {
            nLocal16 = 1;
        }
        else
        {
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
            D2_ASSERT_TEXT(nLocal15 == 2, "cellType == dmCellType::e_negativeDiagonal");
            nLocal16 = 0;
        }
    }
    if (nLocal16)
    {
        if (!(nArg3 & 1))
        {
            ((__m128*)pArg2)[0] = bcVecSet(fLocal10, fLocal11, fLocal6, 0.0f);
            ((__m128*)pArg2)[1] = bcVecSet(fLocal12, fLocal11, fLocal8, 0.0f);
            ((__m128*)pArg2)[2] = bcVecSet(fLocal12, fLocal13, fLocal9, 0.0f);
        }
        else
        {
            ((__m128*)pArg2)[0] = bcVecSet(fLocal10, fLocal11, fLocal6, 0.0f);
            ((__m128*)pArg2)[1] = bcVecSet(fLocal12, fLocal13, fLocal9, 0.0f);
            ((__m128*)pArg2)[2] = bcVecSet(fLocal10, fLocal13, fLocal7, 0.0f);
        }
        return;
    }
    if (!(nArg3 & 1))
    {
        ((__m128*)pArg2)[0] = bcVecSet(fLocal10, fLocal11, fLocal6, 0.0f);
        ((__m128*)pArg2)[1] = bcVecSet(fLocal12, fLocal11, fLocal8, 0.0f);
        ((__m128*)pArg2)[2] = bcVecSet(fLocal10, fLocal13, fLocal7, 0.0f);
        return;
    }
    ((__m128*)pArg2)[0] = bcVecSet(fLocal12, fLocal11, fLocal8, 0.0f);
    ((__m128*)pArg2)[1] = bcVecSet(fLocal12, fLocal13, fLocal9, 0.0f);
    ((__m128*)pArg2)[2] = bcVecSet(fLocal10, fLocal13, fLocal7, 0.0f);
}
