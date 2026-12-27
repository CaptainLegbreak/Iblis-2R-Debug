// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418250F0;
struct Object_141839730;
struct Object_141839730_1;
struct Object_141839F10;
struct Object_141839F10_1;
struct Object_141862930;
struct Object_141862930_1;
struct Object_141862930_2;
struct Object_141862930_3;
struct Object_141862930_4;
struct Object_141862930
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x60];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x3F];
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    char _unk0x150[0x8];
    int n158;                           // 0x158
    char _unk0x15C[0x8];
    float f164;                         // 0x164
    float f168;                         // 0x168
    char _unk0x16C[0x28];
    int n194;                           // 0x194
    char _unk0x198[0x14];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                 // 0x1AE
};
struct Object_141862930_1
{
    long long _unk0x00[8];
};
struct Object_141862930_2
{
    char _unk0x00[0x500];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x127];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x1C7];
    unsigned char n7F0;                 // 0x7F0
};
struct Object_141862930_3
{
    int n00;                            // 0x00
};
struct Object_141862930_4
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
void* sub_0000000141824C10(void*, int);   // 0x0000000141824C10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void sub_0000000141839730(Object_141839730*, Object_141839730_1*);   // 0x0000000141839730
void sub_0000000141839F10(Object_141839F10*, Object_141839F10_1*, int);   // 0x0000000141839F10
void sub_0000000141865D40(void*, void*);   // 0x0000000141865D40
// iblis: differs the types here are placeholders, and the code is the same

extern Object_141862930_1 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141862930
void sub_0000000141862930(Object_141862930* pArg1, Object_141862930_2* pArg2, char nArg3)
{
    if (nArg3 == pArg1->n1AC)
    {
        return;
    }
    pArg1->n1AC = nArg3;
    if (nArg3 == 2)
    {
        pArg1->f164 = 0.0f;
        pArg1->f168 = 0.0f;
        *(Object_141862930_1*)(&pArg1->nB0) = g_000000014826EF10;
        *(Object_141862930_1*)(&pArg1->nF0) = g_000000014826EF10;
        pArg1->n30 = g_0000000145FF4710;
        pArg1->n40 = g_0000000145FF4710;
        pArg1->n1AE = 0;
        if (pArg1->n194 != -1)
        {
            void* pLocal1 = &pArg2->n7F0;
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
            D2_ASSERT_TEXT(((Object_141862930_3*)sub_0000000141824C10(pLocal1, pArg1->n194))->n00 == pArg1->n00, "world.m_awakeBodies[m_awakeIndex] == m_index");
            void* pLocal2 = &pArg2->n7F0;
            ((Object_141862930_3*)sub_0000000141824C10(pLocal2, pArg1->n194))->n00 = -1;
            pArg1->n194 = -1;
        }
    }
    else
    {
        if (nArg3 != 2)
        {
            sub_0000000141865D40(pArg1, pArg2);
        }
    }
    pArg1->n130 = g_0000000145FF4710;
    pArg1->n140 = g_0000000145FF4710;
    int nLocal3;
    if (!pArg1->n1AC)
    {
        nLocal3 = 2;
    }
    else
    {
        if (pArg1->n1AC == 1)
        {
            nLocal3 = 1;
        }
        else
        {
            nLocal3 = 0;
        }
    }
    int nLocal4 = pArg1->n158;
    void* pLocal5;
    for (; nLocal4 != -1; pLocal5 = &pArg2->n628, nLocal4 = ((Object_141862930_4*)sub_00000001418250F0((Object_1418250F0*)pLocal5, nLocal4))->n3C)
    {
        void* pLocal6 = &pArg2->n628;
        void* pLocal7 = sub_00000001418250F0((Object_1418250F0*)pLocal6, nLocal4);
        sub_0000000141839730((Object_141839730*)pLocal7, (Object_141839730_1*)pArg2);
        void* pLocal8 = &pArg2->n628;
        void* pLocal9 = sub_00000001418250F0((Object_1418250F0*)pLocal8, nLocal4);
        sub_0000000141839F10((Object_141839F10*)pLocal9, (Object_141839F10_1*)pArg2, nLocal3);
    }
    pArg2->n500 = 1;
}
