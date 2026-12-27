// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14185AB30;
struct Object_141852540;
struct Object_141852540_1;
struct Object_141852540_2;
struct Object_141852540_3;
struct Object_141852540_4;
struct Object_141852540_5;
struct Object_141852540_6;
struct Object_141852540
{
    char _unk0x00[0x10];
    Object_141852540_3* p10;            // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    unsigned char n81;                  // 0x81
    char _unk0x82[0xE];
    __m128 n90;                         // 0x90
    char _unk0xA0[0x80];
    unsigned char n120;                 // 0x120
    char _unk0x121[0xF];
    __m128 n130;                        // 0x130
};
struct Object_141852540_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
#pragma pack(push, 1)
struct Object_141852540_2
{
    char _unk0x00[0x30];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x2];
    void* p34;                          // 0x34
};
#pragma pack(pop)
struct Object_141852540_3
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_141852540_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141852540_5
{
    __m128 n00;                         // 0x00
};
#pragma pack(push, 1)
struct Object_141852540_6
{
    char _unk0x00[0x30];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x2];
    void* p34;                          // 0x34
};
#pragma pack(pop)

extern void* g_0000000145FF2690;   // 0x0000000145FF2690
extern __m128 g_0000000145FF26C0;   // 0x0000000145FF26C0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001414C4C10(void*, void*);   // 0x00000001414C4C10
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD200(void*);   // 0x00000001414DD200
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001418041C0(void*);   // 0x00000001418041C0
// iblis: differs the object is seen here through a placeholder type of this unit
bool dmGT(void*, void*);   // 0x0000000141804650
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141859910(void*, int);   // 0x0000000141859910
int sub_0000000141859990(void*);   // 0x0000000141859990
int sub_00000001418599D0(void*);   // 0x00000001418599D0
bool dmAll_GT3(void*, void*);   // 0x0000000141859F90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014185AB30(Object_14185AB30*, int);   // 0x000000014185AB30
char sub_0000000141869A40(void*);   // 0x0000000141869A40
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_000000014186AA20(void*);   // 0x000000014186AA20
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_000000014186AB80(void*);   // 0x000000014186AB80
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418F46C0(void*, void*, void*);   // 0x00000001418F46C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141852540
void sub_0000000141852540(Object_141852540* pArg1, void* pArg2, Object_141852540_1* pArg3)
{
#line 1045 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg1->n80 == 1, "m_finalized == true");
    __m128 nLocal1 = g_0000000145FF26C0;
    __m128 nLocal2 = pArg3->n20;
#line 1046 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(dmAll_GT3(&nLocal2, &nLocal1), "dmAll_GT3(entityFrame.s, bcVec4A_Zero)");
    if (!pArg1->n80)
    {
        return;
    }
    int nLocal3 = sub_0000000141859990(&pArg1->n18);
    if (!nLocal3)
    {
        return;
    }
    pArg1->n120 = 0;
    int nLocal4 = 0;
    if (pArg1->n81)
    {
        int nLocal5 = 0;
        for (; nLocal5 < nLocal3; ++nLocal5)
        {
            void* pLocal6 = &pArg1->n18;
            Object_141852540_2* pLocal7 = (Object_141852540_2*)sub_0000000141859910(pLocal6, nLocal5);
            void* pLocal8 = pLocal7->p34;
#line 1071 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT_TEXT(sub_00000001414C4C10(pLocal8, g_0000000145FF2690), "bodyId != dm_nullBodyId");
            short nLocal9 = (short)pLocal7->n30;
#line 1073 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 < pArg1->p10->n20, "0 <= boneIndex && boneIndex < m_skeleton->m_boneCount");
            char nLocal10 = sub_0000000141869A40(pLocal8);
            if (!nLocal10)
            {
                __m128 nLocal11 = pArg1->n90;
                __m128 nLocal12 = sub_000000014186AB80(pLocal8);
                __m128 nLocal13 = nLocal12;
                __m128 nLocal14 = nLocal11;
                __m128 nLocal15 = nLocal13;
                __m128 nLocal16 = sub_0000000141110BF0(&nLocal15, &nLocal14);
                __m128 nLocal17 = sub_000000014186AA20(pLocal8);
                ((Object_141852540_4*)pArg1->p38)[nLocal4].n10 = nLocal17;
                ((Object_141852540_4*)pArg1->p38)[nLocal4].n00 = nLocal16;
                __m128 nLocal18 = ((Object_141852540_5*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal9))->n00;
                ((Object_141852540_4*)pArg1->p38)[nLocal4].n20 = nLocal18;
                ++nLocal4;
                __m128 nLocal19 = pArg1->n130;
                __m128 nLocal20 = sub_00000001418041C0(&nLocal19);
                __m128 nLocal21 = pArg1->n130;
                __m128 nLocal22 = nLocal16;
                __m128 nLocal23 = bcDot3(&nLocal22, &nLocal21);
                __m128 nLocal24 = nLocal20;
                __m128 nLocal25 = nLocal23;
                if (dmGT(&nLocal25, &nLocal24))
                {
                    pArg1->n120 = 1;
                }
            }
        }
    }
    else
    {
        __m128 nLocal26 = pArg3->n10;
        __m128 nLocal27 = sub_00000001414DD200(&nLocal26);
        __m128 nLocal28 = pArg3->n20;
        __m128 nLocal29 = sub_0000000141804070(&nLocal28);
        int nLocal30 = 0;
        for (; nLocal30 < nLocal3; ++nLocal30)
        {
            void* pLocal31 = &pArg1->n18;
            Object_141852540_6* pLocal32 = (Object_141852540_6*)sub_0000000141859910(pLocal31, nLocal30);
            void* pLocal33 = pLocal32->p34;
#line 1105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT_TEXT(sub_00000001414C4C10(pLocal33, g_0000000145FF2690), "bodyId != dm_nullBodyId");
            short nLocal34 = (short)pLocal32->n30;
#line 1107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT_TEXT(nLocal34 >= 0 && nLocal34 < pArg1->p10->n20, "0 <= boneIndex && boneIndex < m_skeleton->m_boneCount");
            char nLocal35 = sub_0000000141869A40(pLocal33);
            if (!nLocal35)
            {
                __m128 nLocal36 = sub_000000014186AB80(pLocal33);
                __m128 nLocal37 = sub_000000014186AA20(pLocal33);
                __m128 nLocal38 = nLocal37;
                __m128 nLocal39 = nLocal27;
                __m128 nLocal40 = sub_00000001414DD330(&nLocal39, &nLocal38);
                __m128 nLocal41 = nLocal40;
                __m128 nLocal42 = bcNormalize4(&nLocal41);
                ((Object_141852540_4*)pArg1->p38)[nLocal4].n10 = nLocal42;
                __m128 nLocal43 = pArg3->n00;
                __m128 nLocal44 = nLocal36;
                __m128 nLocal45 = sub_0000000141110BB0(&nLocal44, &nLocal43);
                __m128 nLocal46 = nLocal45;
                __m128 nLocal47 = nLocal27;
                __m128 nLocal48 = sub_00000001414DD6D0(&nLocal47, &nLocal46);
                __m128 nLocal49 = nLocal48;
                __m128 nLocal50 = nLocal29;
                __m128 nLocal51 = sub_00000001414DCC20(&nLocal50, &nLocal49);
                ((Object_141852540_4*)pArg1->p38)[nLocal4].n00 = nLocal51;
                __m128 nLocal52 = ((Object_141852540_5*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal34))->n00;
                ((Object_141852540_4*)pArg1->p38)[nLocal4].n20 = nLocal52;
                ++nLocal4;
                __m128 nLocal53 = pArg1->n130;
                __m128 nLocal54 = sub_00000001418041C0(&nLocal53);
                __m128 nLocal55 = pArg1->n130;
                __m128 nLocal56 = nLocal36;
                __m128 nLocal57 = bcDot3(&nLocal56, &nLocal55);
                __m128 nLocal58 = nLocal54;
                __m128 nLocal59 = nLocal57;
                if (dmGT(&nLocal59, &nLocal58))
                {
                    pArg1->n120 = 1;
                }
            }
        }
    }
#line 1129 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(nLocal4 == sub_00000001418599D0(&pArg1->n40), "dynamicCount == m_proceduralAnimation.GetCount()");
    void* pLocal60 = &pArg1->n40;
    sub_00000001418F46C0(pLocal60, pArg2, pArg1->p38);
}
