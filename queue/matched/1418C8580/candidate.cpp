// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418CAFB0;
struct Object_1418C8580;
struct Object_1418C8580_1;
struct Object_1418C8580_2;
struct Object_1418C8580_3;
struct Object_1418C8580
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
struct Object_1418C8580_1
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
};
struct Object_1418C8580_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
};
struct Object_1418C8580_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void* sub_00000001418CAFB0(Object_1418CAFB0*);   // 0x00000001418CAFB0
bool sub_000000014194E220(void*, void*);   // 0x000000014194E220

// 0x00000001418C8580
void sub_00000001418C8580(Object_1418C8580* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n00 * pArg1->n04;
    void* pLocal2 = sub_00000001417D4D50((int)((long long)nLocal1 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp", 0x434, (void*)"dmHeightField::CreateMesh");
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n00; ++nLocal3)
    {
        float fLocal4 = (float)nLocal3 * pArg1->f08;
        int nLocal5 = pArg1->n04 * nLocal3;
        int nLocal6 = 0;
        for (; nLocal6 < pArg1->n04; ++nLocal6)
        {
            int nLocal7 = nLocal5 + nLocal6;
            float fLocal8 = (float)nLocal6 * pArg1->f08;
            float fLocal9 = ((Object_1418C8580_1*)pArg1->p18)[nLocal7].f00;
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
            D2_ASSERT_TEXT(nLocal7 < nLocal1, "index < vertexCount");
            __m128 nLocal10 = bcVecSet(fLocal4, fLocal8, fLocal9, 0.0f);
            ((__m128*)pLocal2)[nLocal7] = nLocal10;
        }
    }
    void* pLocal11 = sub_00000001417D4D50((int)((long long)pArg1->n0C * 20), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp", 0x446, (void*)"dmHeightField::CreateMesh");
    int nLocal12 = 0;
    int nLocal13 = 0;
    for (; nLocal13 < pArg1->n00 - 1; ++nLocal13)
    {
        int nLocal14 = nLocal13 + 1;
        int nLocal15 = 0;
        for (; nLocal15 < pArg1->n04 - 1; ++nLocal15)
        {
            int nLocal16 = nLocal15 + 1;
            void* pLocal17 = (void*)((long long*)pArg1->p18)[pArg1->n04 * nLocal13 + nLocal15];
            int nLocal18 = *(unsigned char*)((char*)&pLocal17 + 7);
            if (nLocal18 == 4)
            {
                continue;
            }
#line 1112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
            D2_ASSERT_TEXT(nLocal12 + 1 < pArg1->n0C, "index + 1 < m_triangleCount");
            ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n0C = *(unsigned short*)((char*)&pLocal17 + 4);
            ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n10 = 0xFFFF;
            ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n0C = *(unsigned short*)((char*)&pLocal17 + 4);
            ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n10 = 0xFFFF;
            if (pArg1->p20)
            {
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n0E = ((unsigned short (*)(void*, int, unsigned char))pArg1->p20)(pArg1, nLocal12, *(unsigned char*)((char*)&pLocal17 + 6));
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n0E = ((unsigned short (*)(void*, int, unsigned char))pArg1->p20)(pArg1, nLocal12 + 1, *(unsigned char*)((char*)&pLocal17 + 6));
            }
            else
            {
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n0E = pArg1->n10;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n0E = pArg1->n10;
            }
            ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n0E = (unsigned short)((pArg1->n04 - 1) * nLocal13 + nLocal15 << 1);
            ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n0E = (unsigned short)(((pArg1->n04 - 1) * nLocal13 + nLocal15) * 2 + 1);
            bool nLocal19;
            if (!nLocal18)
            {
                nLocal19 = (nLocal13 & 1) == (nLocal15 & 1);
            }
            else
            {
                if (nLocal18 == 1)
                {
                    nLocal19 = 1;
                }
                else
                {
#line 1145 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
                    D2_ASSERT_TEXT(nLocal18 == 2, "cellType == dmCellType::e_negativeDiagonal");
                    nLocal19 = 0;
                }
            }
            if (nLocal19)
            {
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n00 = nLocal13 * pArg1->n04 + nLocal15;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n04 = nLocal14 * pArg1->n04 + nLocal15;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n08 = nLocal14 * pArg1->n04 + nLocal16;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n00 = nLocal13 * pArg1->n04 + nLocal15;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n04 = nLocal14 * pArg1->n04 + nLocal16;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n08 = nLocal13 * pArg1->n04 + nLocal16;
            }
            else
            {
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n00 = nLocal13 * pArg1->n04 + nLocal15;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n04 = nLocal14 * pArg1->n04 + nLocal15;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 0].n08 = nLocal13 * pArg1->n04 + nLocal16;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n00 = nLocal14 * pArg1->n04 + nLocal15;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n04 = nLocal14 * pArg1->n04 + nLocal16;
                ((Object_1418C8580_2*)pLocal11)[nLocal12 + 1].n08 = nLocal13 * pArg1->n04 + nLocal16;
            }
            nLocal12 += 2;
        }
    }
    Object_1418C8580_3 tLocal20;
    sub_00000001418CAFB0((Object_1418CAFB0*)(&tLocal20));
    tLocal20.p00 = pLocal2;
    tLocal20.p08 = pLocal11;
    tLocal20.n10 = nLocal12;
    sub_000000014194E220(pArg2, &tLocal20);
    FreeMemory_140727C50(pLocal11);
    FreeMemory_140727C50(pLocal2);
}
