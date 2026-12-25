// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418594E0;
struct Object_141859AF0;
struct Object_14184CF20;
struct Object_14184CF20_1;
struct Object_14184CF20_2;
struct Object_14184CF20_3;
struct Object_14184CF20_4;
struct Object_14184CF20_5;
struct Object_14184CF20_6;
struct Object_14184CF20_7;
struct Object_14184CF20_8;
struct Object_14184CF20
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    char _unk0x14[0x5C];
    Object_14184CF20_1* p70;            // 0x70
    float f78;                          // 0x78
    char _unk0x7C[0xC];
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3];
    float f94;                          // 0x94
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x2F];
    void* pD0;                          // 0xD0
};
struct Object_14184CF20_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
#pragma pack(push, 1)
struct Object_14184CF20_2
{
    float f00;                          // 0x00
    char _unk0x04[0xC];
    Object_14184CF20_8* p10;            // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned short n58;                 // 0x58
    char _unk0x5A[0x2];
    void* p5C;                          // 0x5C
    void* p64;                          // 0x64
    float f6C;                          // 0x6C
    void* p70;                          // 0x70
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    unsigned char n80;                  // 0x80
    unsigned char n81;                  // 0x81
    char _unk0x82[0xE];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x2F];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    char _unk0x122[0xE];
    __m128 n130;                        // 0x130
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    unsigned char n160;                 // 0x160
};
#pragma pack(pop)
struct Object_14184CF20_3
{
    char _unk0x00[0x2];
};
struct Object_14184CF20_4
{
    char _unk0x00[0x58];
    unsigned short n58;                 // 0x58
    char _unk0x5A[0x27];
    unsigned char n81;                  // 0x81
    char _unk0x82[0xBE];
    void* p140;                         // 0x140
    char _unk0x148[0x18];
    unsigned char n160;                 // 0x160
};
struct Object_14184CF20_5
{
    long long _unk0x00[2];
};
struct Object_14184CF20_6
{
    float f00;                          // 0x00
};
struct Object_14184CF20_7
{
    long long _unk0x00[6];
};
struct Object_14184CF20_8
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

extern unsigned short g_0000000145FF2584;   // 0x0000000145FF2584
extern void* g_0000000145FF2690;   // 0x0000000145FF2690
extern void* g_0000000145FF26A0;   // 0x0000000145FF26A0
extern __m128 g_0000000145FF2710;   // 0x0000000145FF2710
extern __m128 g_0000000145FF2890;   // 0x0000000145FF2890
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 bcSetW(__m128, float);   // 0x0000000141492D90
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
__m128 sub_0000000141805E40(__m128, __m128);   // 0x0000000141805E40
// iblis: differs a struct is passed by value
unsigned short sub_0000000141817480(void*);   // 0x0000000141817480
void sub_000000014181A790(unsigned short, unsigned char);   // 0x000000014181A790
void sub_000000014181A990(unsigned short, unsigned char);   // 0x000000014181A990
bool sub_0000000141824BC0(unsigned short, unsigned short);   // 0x0000000141824BC0
void sub_0000000141859460(void*);   // 0x0000000141859460
void sub_00000001418594A0(void*);   // 0x00000001418594A0
void sub_00000001418594E0(Object_1418594E0*);   // 0x00000001418594E0
void sub_0000000141859AF0(Object_141859AF0*, int);   // 0x0000000141859AF0

// 0x000000014184CF20
void sub_000000014184CF20(Object_14184CF20_2* pArg1, Object_14184CF20_4* pArg2, Object_14184CF20* pArg3)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg3->f78 >= 0.0f && 1.0f >= pArg3->f78, "0.0f <= def->m_tuning.m_tracking && def->m_tuning.m_tracking <= 1.0f");
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg3->f88 > 0.0f, "0.0f < def->m_maxTranslation");
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg3->f8C > 0.0f, "0.0f < def->m_maxRotation");
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg3->p70, "def->m_skeleton != nullptr");
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg3->p70->n20 > 0 && pArg3->p70->n20 < 0x7FFF, "0 < def->m_skeleton->m_boneCount && def->m_skeleton->m_boneCount < dm_max_int16");
    pArg1->p10 = (Object_14184CF20_8*)pArg3->p70;
    pArg1->p38 = 0;
    pArg1->p158 = pArg3->pD0;
    pArg1->p148 = pArg2;
    pArg1->p140 = 0;
    if (!pArg2)
    {
        unsigned short nLocal1 = sub_0000000141817480(&pArg3->n00);
        pArg1->n58 = nLocal1;
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT_TEXT(sub_0000000141824BC0(pArg1->n58, g_0000000145FF2584), "m_worldId != dm_nullWorldId");
        sub_000000014181A790(pArg1->n58, 0);
        sub_000000014181A990(pArg1->n58, 0);
        pArg1->p150 = 0;
        pArg1->n160 = 0;
    }
    else
    {
        *(Object_14184CF20_3*)&pArg1->n58 = *(Object_14184CF20_3*)&pArg2->n58;
        pArg1->p150 = pArg2->p140;
        pArg2->p140 = pArg1;
        pArg1->n160 = (unsigned char)(pArg2->n160 + 1);
    }
    *(Object_14184CF20_5*)pArg1 = *(Object_14184CF20_5*)(&pArg3->f78);
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    pArg1->f00 = ((Object_14184CF20_6*)sub_00000001404ED230(&pArg1->f00, &fLocal3, &fLocal2))->f00;
    pArg1->f78 = pArg3->f88;
    pArg1->f7C = pArg3->f8C;
    pArg1->n80 = 0;
    pArg1->n81 = pArg3->n98;
    *(Object_14184CF20_7*)(&pArg1->n90) = *(Object_14184CF20_7*)(&pArg3->nA0);
    *(Object_14184CF20_7*)(&pArg1->nC0) = *(Object_14184CF20_7*)(&pArg1->n90);
    *(Object_14184CF20_7*)(&pArg1->nF0) = *(Object_14184CF20_7*)(&pArg1->nC0);
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT((!pArg2 || pArg2->n81 == pArg1->n81), "parent->m_modelSpace == m_modelSpace");
    pArg1->p64 = g_0000000145FF26A0;
    pArg1->f6C = 0.0f;
    pArg1->p5C = g_0000000145FF2690;
    int nLocal4 = pArg1->p10->n20;
    pArg1->p70 = sub_00000001417D4D50(nLocal4, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp", 197, (void*)"dmAttachment::CreateAsChild");
    int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        ((unsigned char*)pArg1->p70)[nLocal5] = 255;
    }
    sub_0000000141859460(&pArg1->n18);
    void* pLocal6 = &pArg1->n18;
    sub_0000000141859AF0((Object_141859AF0*)pLocal6, pArg3->n10);
    sub_00000001418594A0(&pArg1->n28);
    sub_00000001418594E0((Object_1418594E0*)(&pArg1->n40));
    pArg1->n120 = 0;
    pArg1->n121 = pArg3->n90;
    __m128 nLocal7 = pArg3->n00;
    __m128 nLocal8 = bcDot3(nLocal7, nLocal7);
    if (dmGT(nLocal8, g_0000000145FF2890))
    {
        __m128 nLocal9 = sub_0000000141805E40(nLocal7, nLocal8);
        pArg1->n130 = nLocal9;
        __m128 nLocal10 = bcSetW(pArg1->n130, -pArg3->f94);
        pArg1->n130 = nLocal10;
        return;
    }
    pArg1->n130 = g_0000000145FF2710;
}
