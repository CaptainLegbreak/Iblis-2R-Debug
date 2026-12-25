// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14184CC50;
struct Object_14184CC50_1;
struct Object_14184CC50
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3F];
    unsigned short n58;                 // 0x58
    char _unk0x5A[0xC6];
    unsigned char n120;                 // 0x120
    char _unk0x121[0xF];
    __m128 n130;                        // 0x130
};
#pragma pack(push, 1)
struct Object_14184CC50_1
{
    char _unk0x00[0x34];
    void* p34;                          // 0x34
};
#pragma pack(pop)

extern void* g_0000000145FF2690;   // 0x0000000145FF2690
extern __m128 g_0000000145FF2710;   // 0x0000000145FF2710
extern __m128 g_0000000145FF2890;   // 0x0000000145FF2890
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 bcSetW(__m128, float);   // 0x0000000141492D90
// iblis: differs a struct is passed by value
bool sub_00000001414C4C10(void*, void*);   // 0x00000001414C4C10
bool dmGT(void*, void*);   // 0x0000000141804650
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40
__m128 sub_000000014181AEE0(unsigned short);   // 0x000000014181AEE0
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
void* sub_0000000141859910(void*, int);   // 0x0000000141859910
int sub_0000000141859990(void*);   // 0x0000000141859990
bool sub_0000000141869A40(void*);   // 0x0000000141869A40
// iblis: differs structs passed by value are written the way the compiler passes them
__m128 sub_000000014186AB80(void*);   // 0x000000014186AB80

// 0x000000014184CC50
void sub_000000014184CC50(Object_14184CC50* pArg1, float fArg2)
{
    __m128 nLocal1 = sub_000000014181AEE0(pArg1->n58);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = bcDot3(&nLocal3, &nLocal2);
    __m128 nLocal5 = g_0000000145FF2890;
    __m128 nLocal6 = nLocal4;
    if (dmGT(&nLocal6, &nLocal5))
    {
        __m128 nLocal7 = nLocal4;
        __m128 nLocal8 = nLocal1;
        __m128 nLocal9 = sub_0000000141805E40(&nLocal8, &nLocal7);
        pArg1->n130 = nLocal9;
        __m128 nLocal10 = bcSetW(pArg1->n130, -fArg2);
        pArg1->n130 = nLocal10;
    }
    else
    {
        pArg1->n130 = g_0000000145FF2710;
    }
    pArg1->n120 = 0;
    int nLocal11 = 0;
    for (; nLocal11 < sub_0000000141859990(&pArg1->n18); ++nLocal11)
    {
        void* pLocal12 = &pArg1->n18;
        Object_14184CC50_1* pLocal13 = (Object_14184CC50_1*)sub_0000000141859910(pLocal12, nLocal11);
        void* pLocal14 = pLocal13->p34;
#line 1733 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT_TEXT(sub_00000001414C4C10(pLocal14, g_0000000145FF2690), "bodyId != dm_nullBodyId");
        char nLocal15 = (char)sub_0000000141869A40(pLocal14);
        if (!nLocal15)
        {
            __m128 nLocal16 = sub_000000014186AB80(pLocal14);
            __m128 nLocal17 = pArg1->n130;
            __m128 nLocal18 = nLocal16;
            if (sub_00000001418372F0(&nLocal18, &nLocal17) > -fArg2)
            {
                pArg1->n120 = 1;
                break;
            }
        }
    }
}
