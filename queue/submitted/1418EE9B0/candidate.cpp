// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418EE9B0;
struct Object_1418EE9B0_1;
struct Object_1418EE9B0_2;
struct Object_1418EE9B0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_1418EE9B0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418EE9B0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
};

float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0

// 0x00000001418EE9B0
int sub_00000001418EE9B0(Object_1418EE9B0* pArg1, Object_1418EE9B0_1* pArg2, int nArg3)
{
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(pArg1->n34 > 0, "0 < m_faceCount");
    int nLocal1 = -1;
    float fLocal2 = -3.402823466e+38f;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n34; ++nLocal3)
    {
        __m128 nLocal4 = ((__m128*)pArg1->p18)[nLocal3];
        __m128 nLocal5 = pArg2->n00;
        float fLocal6 = sub_00000001418372F0(&nLocal5, &nLocal4);
        if (fLocal6 > fLocal2)
        {
            int nLocal7 = ((unsigned char*)pArg1->p20)[nLocal3];
            int nLocal8 = nLocal7;
            do
            {
                if (((Object_1418EE9B0_2*)pArg1->p28)[nLocal8].n01 == nArg3)
                {
                    fLocal2 = fLocal6;
                    nLocal1 = nLocal3;
                    break;
                }
                nLocal8 = ((Object_1418EE9B0_2*)pArg1->p28)[nLocal8].n03;
            } while (nLocal8 != nLocal7);
        }
    }
#line 677 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0, "face >= 0");
    return nLocal1;
}
