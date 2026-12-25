// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_141123870;
struct Object_141123870_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_141823730;
struct Object_141824AD0;
struct Object_14182FD20;
struct Object_141833200;
struct Object_141833970;
struct Object_141833970_1;
struct Object_141837400;
struct Object_141837400_1;
struct Object_14188D2A0;
struct Object_14188D540;
struct Object_14188D540_4;
struct Object_14188D540_5;
struct Object_14188D540_6;
struct Object_141820EB0;
struct Object_141820EB0_1;
struct Object_141820EB0_2;
struct Object_141820EB0_3;
struct Object_141820EB0_4;
struct Object_141820EB0_5;
struct Object_141820EB0
{
    long long _unk0x00[16];
};
struct Object_141820EB0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    void* _unk0x70[10];
};
struct Object_141820EB0_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
};
struct Object_141820EB0_3
{
    long long _unk0x00[130];
};
struct Object_141820EB0_4
{
    long long _unk0x00[8];
};
struct Object_141820EB0_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    void* p20;                          // 0x20
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};

struct Object_141833170
{
    int sub_0000000141833170();   // 0x0000000141833170
    void* _unk0x00[1];
};
extern __m128 g_0000000145FEE6B0;   // 0x0000000145FEE6B0
extern __m128 g_0000000145FEE6D0;   // 0x0000000145FEE6D0
__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
void sub_0000000141802610(void*, void*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
bool dmLT(void*, void*);   // 0x0000000141804E10
void* sub_0000000141823730(Object_141823730*);   // 0x0000000141823730
void sub_0000000141824AD0(Object_141824AD0*);   // 0x0000000141824AD0
int sub_000000014182FD20(Object_14182FD20*);   // 0x000000014182FD20
void sub_0000000141833200(Object_141833200*, int*);   // 0x0000000141833200
int sub_0000000141833970(Object_141833970*, Object_141833970_1*, void*, void*, int, void*);   // 0x0000000141833970
// iblis: differs the caller passes 8 bytes
bool sub_0000000141837280(void*, void*);   // 0x0000000141837280
__m128 sub_0000000141837400(Object_141837400*, Object_141837400_1*);   // 0x0000000141837400
bool sub_00000001418376D0(void*, void*);   // 0x00000001418376D0
bool sub_000000014188D2A0(Object_14188D2A0*);   // 0x000000014188D2A0
void* sub_000000014188D540(Object_14188D540*, Object_14188D540_6*, Object_14188D540_4*, Object_14188D540_5*);   // 0x000000014188D540

// 0x0000000141820EB0
void sub_0000000141820EB0(Object_141820EB0_2* pArg1, void* pArg2, void* pArg3)
{
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\dynamic_tree.h"
    D2_ASSERT_TEXT(sub_000000014188D2A0((Object_14188D2A0*)pArg3), "input->IsValid()");
    Object_141820EB0_1 tLocal1;
    *(Object_141820EB0*)(&tLocal1.n40) = *(Object_141820EB0*)pArg3;
    __m128 nLocal2 = tLocal1.n40;
    __m128 nLocal3 = tLocal1.n50;
    __m128 nLocal4;
    sub_000000014188D540((Object_14188D540*)(&tLocal1.n40), (Object_14188D540_6*)(&nLocal4), (Object_14188D540_4*)(&nLocal2), (Object_14188D540_5*)(&nLocal3));
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = sub_00000001406EA9F0(&nLocal6, &nLocal5);
    __m128 nLocal8 = g_0000000145FEE6B0;
    __m128 nLocal9 = nLocal7;
    __m128 nLocal10 = sub_00000001414E70E0(&nLocal9);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal8;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_000000014046D1B0(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal7;
    __m128 nLocal16 = tLocal1.n60;
    __m128 nLocal17 = sub_0000000141123870((Object_141123870*)(&nLocal16), (Object_141123870_1*)(&nLocal15));
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal2;
    __m128 nLocal20 = sub_000000014046D1B0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = nLocal2;
    __m128 nLocal23 = sub_0000000141123480((Object_141123480*)(&nLocal22), (Object_141123480_1*)(&nLocal21));
    tLocal1.n20 = nLocal23;
    __m128 nLocal24 = nLocal20;
    __m128 nLocal25 = nLocal2;
    __m128 nLocal26 = sub_0000000141123440((Object_141123440*)(&nLocal25), (Object_141123440_1*)(&nLocal24));
    tLocal1.n30 = nLocal26;
    if (pArg1->n14 == -1)
    {
        return;
    }
    int nLocal27 = 256;
    Object_141820EB0_3 tLocal28;
    sub_0000000141823730((Object_141823730*)(&tLocal28));
    sub_0000000141833200((Object_141833200*)(&tLocal28), &pArg1->n14);
    while (sub_000000014182FD20((Object_14182FD20*)(&tLocal28)) > 0)
    {
        int nLocal29 = ((Object_141833170*)(&tLocal28))->sub_0000000141833170();
        Object_141820EB0_5* pLocal30 = (Object_141820EB0_5*)((Object_141820EB0_4*)pArg1->p00 + nLocal29);
        __m128 nLocal31 = nLocal4;
        __m128 nLocal32 = pLocal30->n00;
        __m128 nLocal33 = sub_00000001406EA9F0(&nLocal32, &nLocal31);
        tLocal1.n00 = nLocal33;
        __m128 nLocal34 = nLocal4;
        __m128 nLocal35 = pLocal30->n10;
        __m128 nLocal36 = sub_000000014046D1B0(&nLocal35, &nLocal34);
        tLocal1.n10 = nLocal36;
        if (!sub_00000001418376D0(&tLocal1, &tLocal1.n20))
        {
            continue;
        }
        __m128 nLocal37;
        sub_0000000141802610(&tLocal1, &nLocal37);
        __m128 nLocal38;
        sub_00000001418026F0((Object_1418026F0*)(&tLocal1), (Object_1418026F0_1*)(&nLocal38));
        __m128 nLocal39 = nLocal37;
        __m128 nLocal40 = nLocal2;
        __m128 nLocal41 = sub_00000001406EA9F0(&nLocal40, &nLocal39);
        __m128 nLocal42 = nLocal14;
        __m128 nLocal43 = nLocal38;
        __m128 nLocal44 = sub_0000000141837400((Object_141837400*)(&nLocal43), (Object_141837400_1*)(&nLocal42));
        __m128 nLocal45 = bcCross(nLocal41, nLocal7);
        __m128 nLocal46 = nLocal45;
        __m128 nLocal47 = sub_00000001414E70E0(&nLocal46);
        __m128 nLocal48 = nLocal44;
        __m128 nLocal49 = nLocal47;
        __m128 nLocal50 = sub_00000001406EA9F0(&nLocal49, &nLocal48);
        __m128 nLocal51 = g_0000000145FEE6D0;
        __m128 nLocal52 = nLocal50;
        if (sub_0000000141837280(&nLocal52, &nLocal51))
        {
            continue;
        }
        if (pLocal30->n2C != -1)
        {
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\dynamic_tree.h"
            D2_ASSERT_TEXT(pLocal30->n2C != -1 && pLocal30->n2C != 0x69F6BC7 && pLocal30->n2C < pArg1->n08, "node->child1 != (-1) && node->child1 != (111111111) && node->child1 < m_capacity");
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\dynamic_tree.h"
            D2_ASSERT_TEXT(pLocal30->n30 != -1 && pLocal30->n30 != 0x69F6BC7 && pLocal30->n30 < pArg1->n08, "node->child2 != (-1) && node->child2 != (111111111) && node->child2 < m_capacity");
            sub_0000000141833200((Object_141833200*)(&tLocal28), &pLocal30->n2C);
            sub_0000000141833200((Object_141833200*)(&tLocal28), &pLocal30->n30);
        }
        else
        {
            __m128 nLocal54;
            int nLocal53 = sub_0000000141833970((Object_141833970*)pArg2, (Object_141833970_1*)(&nLocal54), &tLocal1.n40, pArg1, nLocal29, pLocal30->p20);
            if (nLocal53 == 1)
            {
                sub_0000000141824AD0((Object_141824AD0*)(&tLocal28));
                return;
            }
            if (nLocal53 == 2)
            {
                __m128 nLocal55 = tLocal1.n60;
                __m128 nLocal56 = nLocal54;
                if (dmLT(&nLocal56, &nLocal55))
                {
                    tLocal1.n60 = nLocal54;
                    __m128 nLocal57 = nLocal7;
                    __m128 nLocal58 = tLocal1.n60;
                    __m128 nLocal59 = sub_0000000141123870((Object_141123870*)(&nLocal58), (Object_141123870_1*)(&nLocal57));
                    __m128 nLocal60 = nLocal59;
                    __m128 nLocal61 = nLocal2;
                    __m128 nLocal62 = sub_000000014046D1B0(&nLocal61, &nLocal60);
                    nLocal20 = nLocal62;
                    __m128 nLocal63 = nLocal20;
                    __m128 nLocal64 = nLocal2;
                    __m128 nLocal65 = sub_0000000141123480((Object_141123480*)(&nLocal64), (Object_141123480_1*)(&nLocal63));
                    tLocal1.n20 = nLocal65;
                    __m128 nLocal66 = nLocal20;
                    __m128 nLocal67 = nLocal2;
                    __m128 nLocal68 = sub_0000000141123440((Object_141123440*)(&nLocal67), (Object_141123440_1*)(&nLocal66));
                    tLocal1.n30 = nLocal68;
                }
            }
        }
    }
    sub_0000000141824AD0((Object_141824AD0*)(&tLocal28));
}
