// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14182FCA0;
struct Object_14187EEE0;
struct Object_14188EC30;
struct Object_14188EC30_1;
struct Object_14188EC30_2;
struct Object_1418790B0;
struct Object_1418790B0_1;
struct Object_1418790B0_2;
struct Object_1418790B0_3;
struct Object_1418790B0_4;
struct Object_1418790B0_5;
struct Object_1418790B0_6;
struct Object_1418790B0_7;
struct Object_1418790B0_8;
struct Object_1418790B0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    long long n20;                      // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0xC];
    int n44;                            // 0x44
};
struct Object_1418790B0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418790B0_2
{
    Object_1418790B0_2() = default; Object_1418790B0_2(int);
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1418790B0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x1];
    unsigned char n1F;                  // 0x1F
};
struct Object_1418790B0_4
{
    long long _unk0x00[4];
};
struct Object_1418790B0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_1418790B0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x2];
    unsigned char n20;                  // 0x20
};
struct Object_1418790B0_7
{
    int n00;                            // 0x00
};
struct Object_1418790B0_8
{
    int n00;                            // 0x00
};

struct Object_14187ECF0
{
    void* sub_000000014187ECF0();   // 0x000000014187ECF0
    void* _unk0x00[1];
};
struct Object_141824D10
{
    void* sub_0000000141824D10(int);   // 0x0000000141824D10
    void* _unk0x00[1];
};
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
int sub_000000014182FCA0(Object_14182FCA0*);   // 0x000000014182FCA0
struct Class_1418790B0_1418376D0
{
    bool sub_00000001418376D0(void*);   // 0x00000001418376D0
};
void* sub_000000014187ECD0(void*);   // 0x000000014187ECD0
void sub_000000014187EEE0(Object_14187EEE0*, int*);   // 0x000000014187EEE0
__m128 sub_000000014187F1B0(void*);   // 0x000000014187F1B0
__m128 sub_000000014187F1E0(void*);   // 0x000000014187F1E0
bool sub_000000014188EC30(void*, Object_14188EC30*, Object_14188EC30_1*, Object_14188EC30_2*);   // 0x000000014188EC30

// 0x00000001418790B0
void sub_00000001418790B0(Object_1418790B0* pArg1, void* pArg2, Object_1418790B0_1* pArg3, unsigned short nArg4)
{
    if (!pArg1->n20)
    {
        return;
    }
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = sub_00000001414DCC20(&nLocal2, &nLocal1);
    Object_1418790B0_2 tLocal4;
    tLocal4.n00 = nLocal3;
    __m128 nLocal5 = pArg3->n10;
    __m128 nLocal6 = pArg1->n10;
    __m128 nLocal7 = sub_00000001414DCC20(&nLocal6, &nLocal5);
    tLocal4.n10 = nLocal7;
    int nLocal8 = 128;
    if (pArg1->n44 >= 128)
    {
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    int nLocal9 = 0;
    long long aLocal10[128];
    aLocal10[nLocal9] = pArg1->n20;
    ++nLocal9;
    while (nLocal9)
    {
        --nLocal9;
        Object_1418790B0_3* pLocal11 = (Object_1418790B0_3*)aLocal10[nLocal9];
        if (!(pLocal11->n1C & nArg4))
        {
            continue;
        }
        __m128 nLocal12 = sub_000000014187F1B0(&pLocal11->n00);
        tLocal4.n20 = nLocal12;
        __m128 nLocal13 = sub_000000014187F1E0(&pLocal11->n0C);
        tLocal4.n30 = nLocal13;
        if (!((Class_1418790B0_1418376D0*)(&tLocal4))->sub_00000001418376D0(&tLocal4.n20))
        {
            continue;
        }
        if (!pLocal11->n1F)
        {
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
            D2_ASSERT_TEXT(nLocal9 + 2 <= 128, "stackCount + 2 <= k_stackSize");
            aLocal10[nLocal9] = (long long)((Object_14187ECF0*)pLocal11)->sub_000000014187ECF0();
            ++nLocal9;
            aLocal10[nLocal9] = (long long)sub_000000014187ECD0(pLocal11);
            ++nLocal9;
        }
        else
        {
            int nLocal14 = pLocal11->n18;
            int nLocal15 = pLocal11->n1F;
            int nLocal16 = 0;
            for (; nLocal16 < nLocal15; ++nLocal16)
            {
                Object_1418790B0_6* pLocal17 = (Object_1418790B0_6*)((Object_1418790B0_4*)(&((Object_1418790B0_5*)pArg1->p30)[nLocal14].n00) + nLocal16);
                if (!(pLocal17->n1C & nArg4))
                {
                    pLocal17 = (Object_1418790B0_6*)(&pLocal17->n20);
                    continue;
                }
                __m128 nLocal18 = *((__m128*)pArg1->p28 + (pLocal17->n00));
                __m128 nLocal19 = *((__m128*)pArg1->p28 + (pLocal17->n04));
                __m128 nLocal20 = *((__m128*)pArg1->p28 + (pLocal17->n08));
                __m128 nLocal21 = nLocal20;
                __m128 nLocal22 = nLocal19;
                __m128 nLocal23 = nLocal18;
                unsigned char nLocal24 = (unsigned char)sub_000000014188EC30(&tLocal4, (Object_14188EC30*)(&nLocal23), (Object_14188EC30_1*)(&nLocal22), (Object_14188EC30_2*)(&nLocal21));
                if (nLocal24)
                {
                    int nLocal25 = nLocal14 + nLocal16;
                    sub_000000014187EEE0((Object_14187EEE0*)pArg2, &nLocal25);
                }
            }
        }
    }
    int nLocal26 = sub_000000014182FCA0((Object_14182FCA0*)pArg2);
    int nLocal27 = 1;
    for (; nLocal27 < nLocal26; ++nLocal27)
    {
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
        D2_ASSERT_TEXT(((Object_1418790B0_7*)((Object_141824D10*)pArg2)->sub_0000000141824D10(nLocal27 - 1))->n00 < ((Object_1418790B0_8*)((Object_141824D10*)pArg2)->sub_0000000141824D10(nLocal27))->n00, "buffer[i - 1] < buffer[i]");
    }
}
