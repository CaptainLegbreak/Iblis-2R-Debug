// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141876D60;
struct Object_141895C20;
struct Object_141895C20_2;
struct Object_141895F00;
struct Object_141895F00_2;
struct Object_1418650E0;
struct Object_1418650E0_1;
struct Object_1418650E0_2;
struct Object_1418650E0_3;
struct Object_1418650E0_4;
struct Object_1418650E0_5;
struct Object_1418650E0_6;
struct Object_1418650E0_7;
struct Object_1418650E0_8;
struct Object_1418650E0_9;
struct Object_1418650E0
{
    char _unk0x00[0xB0];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    char _unk0xE0[0x10];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x6F];
    int n160;                           // 0x160
    float f164;                         // 0x164
    float f168;                         // 0x168
    char _unk0x16C[0x20];
    float f18C;                         // 0x18C
    char _unk0x190[0x1C];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x3];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_1418650E0_1
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x107];
    unsigned char n700;                 // 0x700
};
struct Object_1418650E0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418650E0_2
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0xF];
    Object_1418650E0_3 aB4[2];
    char _unk0xCC[0x7];
    unsigned char nD3;                  // 0xD3
};
struct Object_1418650E0_4
{
    float f00;                          // 0x00
};
struct Object_1418650E0_5
{
    char _unk0x00[0x164];
    float f164;                         // 0x164
};
struct Object_1418650E0_6
{
    float f00;                          // 0x00
};
struct Object_1418650E0_8
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418650E0_7
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0xB];
    Object_1418650E0_8 aB0[2];
    char _unk0xC8[0xB];
    unsigned char nD3;                  // 0xD3
};
struct Object_1418650E0_9
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                 // 0x1B0
};

float bcGetY(void*);   // 0x000000014046D1F0
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
float sub_0000000141872F30(float, float, float);   // 0x0000000141872F30
void* sub_0000000141876D60(Object_141876D60*, float);   // 0x0000000141876D60
float sub_0000000141895C20(Object_141895C20*, Object_141895C20_2*);   // 0x0000000141895C20
float sub_0000000141895F00(Object_141895F00*, Object_141895F00_2*);   // 0x0000000141895F00
extern "C" float sqrtf(float);

// 0x00000001418650E0
void sub_00000001418650E0(Object_1418650E0* pArg1, Object_1418650E0_1* pArg2, float fArg3, float fArg4, Object_1418650E0_5* pArg5)
{
    pArg1->n1B0 = 1;
    if (!pArg1->n1AC)
    {
        float fLocal1 = 0.0f;
        int nLocal2 = pArg1->n160;
        while (nLocal2 != -1)
        {
            int nLocal3 = nLocal2 >> 1;
            int nLocal4 = nLocal2 & 1;
#line 1052 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
            D2_ASSERT_TEXT((!nLocal4 || nLocal4 == 1), "edgeIndex == 0 || edgeIndex == 1");
            void* pLocal5 = &pArg2->n700;
            Object_1418650E0_2* pLocal6 = (Object_1418650E0_2*)sub_000000014182F780(pLocal5, nLocal3);
            nLocal2 = pLocal6->aB4[nLocal4].n00;
            if (pLocal6->nD3 || pLocal6->nA4 == 3)
            {
                continue;
            }
            float fLocal7 = 0.0f;
            if (!nLocal4)
            {
                fLocal7 = sub_0000000141895C20((Object_141895C20*)pLocal6, (Object_141895C20_2*)pArg2);
            }
            else
            {
                fLocal7 = sub_0000000141895F00((Object_141895F00*)pLocal6, (Object_141895F00_2*)pArg2);
            }
            fLocal1 = ((Object_1418650E0_4*)sub_0000000140547790(&fLocal1, &fLocal7))->f00;
        }
        __m128 nLocal8 = pArg1->nD0;
        float fLocal9 = bcGetZ(&nLocal8);
        __m128 nLocal10 = pArg1->nC0;
        float fLocal11 = bcGetY(&nLocal10);
        __m128 nLocal12 = pArg1->nB0;
        float fLocal13 = bcGetX(&nLocal12);
        float fLocal14 = sqrtf(pArg1->f168 * sub_0000000141872F30(fLocal13, fLocal11, fLocal9));
        float fLocal15 = fArg3;
        if (fLocal1 > fLocal14 && fLocal14 > 0.0f)
        {
            float fLocal16 = fLocal1 / fLocal14;
            fLocal15 = fLocal16 * fLocal16 * fLocal15;
        }
        if (pArg5 && pArg5->f164 > 0.0f && pArg1->f164 > 0.0f)
        {
            float fLocal17 = fArg4 * pArg5->f164;
            float fLocal18 = ((Object_1418650E0_6*)sub_00000001405EDAB0(&pArg1->f164, &fLocal17))->f00;
            float fLocal19 = fLocal18 / pArg1->f164;
            sub_0000000141876D60((Object_141876D60*)(&pArg1->nB0), fLocal15 * fLocal19);
            sub_0000000141876D60((Object_141876D60*)(&pArg1->nF0), pArg1->f164 / (fLocal15 * fLocal18));
            pArg1->f164 = fLocal18;
            pArg1->f168 = 1.0f / pArg1->f164;
            pArg1->f18C *= fLocal19;
        }
        else
        {
            sub_0000000141876D60((Object_141876D60*)(&pArg1->nB0), fLocal15);
            sub_0000000141876D60((Object_141876D60*)(&pArg1->nF0), 1.0f / fLocal15);
        }
    }
    int nLocal20 = pArg1->n160;
    while (nLocal20 != -1)
    {
        int nLocal21 = nLocal20 >> 1;
        int nLocal22 = nLocal20 & 1;
#line 1112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT((!nLocal22 || nLocal22 == 1), "edgeIndex == 0 || edgeIndex == 1");
        void* pLocal23 = &pArg2->n700;
        Object_1418650E0_7* pLocal24 = (Object_1418650E0_7*)sub_000000014182F780(pLocal23, nLocal21);
        nLocal20 = *(int*)((char*)pLocal24 + (long long)nLocal22 * 12 + 180);
        if (pLocal24->nD3 || pLocal24->nA4 == 3)
        {
            continue;
        }
        int nLocal25 = pLocal24->aB0[nLocal22 + 1 & 1].n00;
        void* pLocal26 = &pArg2->n5F8;
        Object_1418650E0_9* pLocal27 = (Object_1418650E0_9*)sub_000000014182F610(pLocal26, nLocal25);
        if ((void*)pLocal27 == pArg5 || pLocal27->n1B0)
        {
            continue;
        }
        sub_00000001418650E0((Object_1418650E0*)pLocal27, pArg2, fArg3, fArg4, (Object_1418650E0_5*)pArg1);
    }
}
