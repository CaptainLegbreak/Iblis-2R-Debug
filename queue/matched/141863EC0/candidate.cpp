// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PoolLock;
struct Object_141824C10;
struct Object_1418250F0;
struct Object_141833380;
struct Object_141863EC0;
struct Object_141863EC0_1;
struct Object_141863EC0_2;
struct Object_141863EC0_3;
struct Object_141863EC0_4;
struct Object_141863EC0_5;
struct Object_141863EC0
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0xE0];
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    char _unk0x150[0x8];
    int n158;                           // 0x158
    char _unk0x15C[0x20];
    float f17C;                         // 0x17C
    char _unk0x180[0x14];
    int n194;                           // 0x194
    unsigned short n198;                // 0x198
    char _unk0x19A[0x12];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x6];
    unsigned char n1B6;                 // 0x1B6
};
struct Object_141863EC0_1
{
    char _unk0x00[0x488];
    unsigned char n488;                 // 0x488
    char _unk0x489[0x5F];
    void* p4E8;                         // 0x4E8
    char _unk0x4F0[0x14];
    unsigned short n504;                // 0x504
    char _unk0x506[0x122];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
    char _unk0x6B9[0x137];
    unsigned char n7F0;                 // 0x7F0
    char _unk0x7F1[0xF];
    unsigned char n800;                 // 0x800
};
struct Object_141863EC0_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
};
struct Object_141863EC0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141863EC0_3
{
    char _unk0x00[0x1C];
    Object_141863EC0_4 a1C[4];
    int n4C;                            // 0x4C
};
struct Object_141863EC0_5
{
    int n00;                            // 0x00
};

extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
void* sub_0000000141824C10(Object_141824C10*, int);   // 0x0000000141824C10
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
int sub_000000014182FC60(void*);   // 0x000000014182FC60
int sub_0000000141833380(Object_141833380*, int*);   // 0x0000000141833380
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000141863EC0
void sub_0000000141863EC0(Object_141863EC0* pArg1, Object_141863EC0_1* pArg2, unsigned char nArg3)
{
    if (pArg1->n1AC == 2 || !pArg1->n1AF)
    {
        return;
    }
    if (pArg1->n1AE == nArg3 || pArg1->n1B6 == 1)
    {
        return;
    }
    if (nArg3)
    {
        if (pArg2->p4E8)
        {
            void* pLocal1;
            *(int*)((char*)&pLocal1 + 0) = pArg1->n00;
            *(unsigned short*)((char*)&pLocal1 + 4) = pArg1->n198;
            *(unsigned short*)((char*)&pLocal1 + 6) = pArg2->n504;
            ((void (*)(void*))pArg2->p4E8)(pLocal1);
        }
        pArg1->f17C = 0.0f;
        pArg1->n30 = g_0000000145FF4710;
        pArg1->n40 = g_0000000145FF4710;
        pArg1->n130 = g_0000000145FF4710;
        pArg1->n140 = g_0000000145FF4710;
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(pArg1->n194 == -1, "m_awakeIndex == dm_nullIndex");
        sub_000000014378F6B0((D2PoolLock*)(&pArg2->n488));
        pArg1->n194 = sub_000000014182FC60(&pArg2->n7F0);
        void* pLocal2 = &pArg2->n7F0;
        sub_0000000141833380((Object_141833380*)pLocal2, &pArg1->n00);
        int nLocal3 = pArg1->n158;
        while (nLocal3 != -1)
        {
            void* pLocal4 = &pArg2->n628;
            Object_141863EC0_2* pLocal5 = (Object_141863EC0_2*)sub_00000001418250F0((Object_1418250F0*)pLocal4, nLocal3);
            nLocal3 = pLocal5->n3C;
            int nLocal6 = pLocal5->n30;
            while (nLocal6 != -1)
            {
                int nLocal7 = nLocal6 >> 1;
                int nLocal8 = nLocal6 & 1;
                void* pLocal9 = &pArg2->n6B8;
                Object_141863EC0_3* pLocal10 = (Object_141863EC0_3*)sub_000000014182F690(pLocal9, nLocal7);
                nLocal6 = pLocal10->a1C[nLocal8].n00;
                if (pLocal10->n4C == -1)
                {
                    pLocal10->n4C = sub_000000014182FC60(&pArg2->n800);
                    void* pLocal11 = &pArg2->n800;
                    sub_0000000141833380((Object_141833380*)pLocal11, &nLocal7);
                }
            }
        }
        sub_000000014378F730((D2PoolLock*)(&pArg2->n488));
    }
    else
    {
        pArg1->n30 = g_0000000145FF4710;
        pArg1->n40 = g_0000000145FF4710;
        pArg1->n130 = g_0000000145FF4710;
        pArg1->n140 = g_0000000145FF4710;
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(pArg1->n194 != -1, "m_awakeIndex != dm_nullIndex");
        sub_000000014378F6B0((D2PoolLock*)(&pArg2->n488));
        void* pLocal12 = &pArg2->n7F0;
#line 764 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(((Object_141863EC0_5*)sub_0000000141824C10((Object_141824C10*)pLocal12, pArg1->n194))->n00 == pArg1->n00, "world.m_awakeBodies[m_awakeIndex] == m_index");
        void* pLocal13 = &pArg2->n7F0;
        ((Object_141863EC0_5*)sub_0000000141824C10((Object_141824C10*)pLocal13, pArg1->n194))->n00 = -1;
        sub_000000014378F730((D2PoolLock*)(&pArg2->n488));
        pArg1->n194 = -1;
    }
    pArg1->n1AE = nArg3;
}
