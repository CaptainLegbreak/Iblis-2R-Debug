// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414C3120;
struct Object_1414E6A20;
struct Object_141801700;
struct Object_141801750;
struct Object_141802610;
struct Object_141802610_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_141837620;
struct Object_141837620_1;
struct Object_1418376D0;
struct Object_1418376D0_1;
struct Object_141887520;
struct Object_141887520_1;
struct Object_141887520_2;
struct Object_14187A7E0;
struct Object_14187A7E0_1;
struct Object_14187A7E0_2;
struct Object_14187A7E0_3;
struct Object_14187A7E0_4;
struct Object_14187A7E0_5;
struct Object_14187A7E0_6;
struct Object_14187A7E0_7;
struct Object_14187A7E0_8;
struct Object_14187A7E0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    long long n20;                      // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0xC];
    int n44;                            // 0x44
};
struct Object_14187A7E0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x18];
    int n38;                            // 0x38
    char _unk0x3C[0x14];
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
    unsigned short n70;                 // 0x70
};
struct Object_14187A7E0_2
{
    long long _unk0x00[16];
};
struct Object_14187A7E0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x20];
    __m128 n90;                         // 0x90
    char _unk0xA0[0x20];
};
struct Object_14187A7E0_4
{
    __m128 a00[9];
};
struct Object_14187A7E0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
};
struct Object_14187A7E0_6
{
    long long _unk0x00[4];
};
struct Object_14187A7E0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x2];
    unsigned char n20;                  // 0x20
};
struct Object_14187A7E0_8
{
    long long _unk0x00[10];
};

struct Object_14187ECF0
{
    void* sub_000000014187ECF0();   // 0x000000014187ECF0
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF5160;   // 0x0000000145FF5160
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
void* sub_00000001414C3120(Object_1414C3120*);   // 0x00000001414C3120
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
void* sub_0000000141802610(Object_141802610*, Object_141802610_1*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
bool sub_0000000141837280(__m128, __m128);   // 0x0000000141837280
// iblis: differs a struct is passed by value
__m128 sub_0000000141837400(__m128, __m128);   // 0x0000000141837400
// iblis: differs a struct is passed by value
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
unsigned char sub_00000001418376D0(Object_1418376D0*, Object_1418376D0_1*);   // 0x00000001418376D0
void* sub_000000014187ECD0(void*);   // 0x000000014187ECD0
__m128 sub_000000014187F1B0(void*);   // 0x000000014187F1B0
__m128 sub_000000014187F1E0(void*);   // 0x000000014187F1E0
bool sub_0000000141887520(Object_141887520_2*, Object_141887520_1*, Object_141887520*);   // 0x0000000141887520

// 0x000000014187A7E0
bool sub_000000014187A7E0(Object_14187A7E0* pArg1, Object_14187A7E0_1* pArg2, void* pArg3)
{
    if (!pArg1->n20)
    {
        return false;
    }
#line 508 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(!pArg2->n38, "input->vertexCount == 0");
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = sub_0000000141837620((Object_141837620*)pArg3, (Object_141837620_1*)(&nLocal1));
    __m128 nLocal3 = sub_00000001414DCC20(pArg1->n10, nLocal2);
    __m128 nLocal4 = pArg2->n10;
    __m128 nLocal5 = sub_0000000141837620((Object_141837620*)pArg3, (Object_141837620_1*)(&nLocal4));
    __m128 nLocal6 = sub_00000001414DCC20(pArg1->n10, nLocal5);
    __m128 nLocal7 = sub_00000001414DCC20(pArg1->n10, pArg2->n50);
    __m128 nLocal8 = sub_0000000141110BB0(nLocal6, nLocal3);
    __m128 nLocal9 = sub_00000001414E70E0(nLocal8);
    unsigned short nLocal10 = pArg2->n70;
    Object_14187A7E0_3 tLocal11;
    *(Object_14187A7E0_2*)(&tLocal11.n40) = *(Object_14187A7E0_2*)pArg2;
    tLocal11.n40 = nLocal3;
    tLocal11.n50 = nLocal6;
    tLocal11.n90 = nLocal7;
    __m128 nLocal12 = sub_00000001414DCC20(tLocal11.n60, nLocal8);
    __m128 nLocal13 = sub_0000000141110BF0(nLocal3, nLocal12);
    __m128 nLocal14 = sub_0000000141123480(nLocal3, nLocal13);
    tLocal11.n20 = nLocal14;
    __m128 nLocal15 = sub_0000000141123440(nLocal3, nLocal13);
    tLocal11.n30 = nLocal15;
    __m128 nLocal16 = sub_00000001414E7560(nLocal8);
    __m128 nLocal17 = sub_00000001414E7590(nLocal8);
    __m128 nLocal18 = sub_00000001414E75C0(nLocal8);
    __m128 aLocal34[] = { nLocal16, nLocal17, nLocal18 };
    int nLocal19 = 128;
#line 536 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(pArg1->n44 < 128, "m_height < k_stackSize");
    int nLocal20 = 0;
    long long aLocal21[128];
    aLocal21[nLocal20] = pArg1->n20;
    ++nLocal20;
    Object_14187A7E0_4 tLocal22;
    sub_00000001414E6A20((Object_1414E6A20*)(&tLocal22));
    while (nLocal20 > 0)
    {
        --nLocal20;
        Object_14187A7E0_5* pLocal23 = (Object_14187A7E0_5*)aLocal21[nLocal20];
        if (!(pLocal23->n1C & nLocal10))
        {
            continue;
        }
        __m128 nLocal24 = sub_000000014187F1B0(&pLocal23->n00);
        tLocal11.n00 = nLocal24;
        __m128 nLocal25 = sub_000000014187F1E0(&pLocal23->n0C);
        tLocal11.n10 = nLocal25;
        sub_0000000141801750((Object_141801750*)(&tLocal11), nLocal7);
        sub_0000000141801700((Object_141801700*)(&tLocal11.n10), nLocal7);
        if (!sub_00000001418376D0((Object_1418376D0*)(&tLocal11), (Object_1418376D0_1*)(&tLocal11.n20)))
        {
            continue;
        }
        __m128 nLocal26;
        sub_00000001418026F0((Object_1418026F0*)(&tLocal11), (Object_1418026F0_1*)(&nLocal26));
        __m128 nLocal27;
        sub_0000000141802610((Object_141802610*)(&tLocal11), (Object_141802610_1*)(&nLocal27));
        __m128 nLocal28 = sub_0000000141110BB0(nLocal3, nLocal27);
        __m128 nLocal29 = sub_0000000141837400(nLocal26, nLocal9);
        __m128 nLocal30 = bcCross(nLocal28, nLocal8);
        __m128 nLocal31 = sub_00000001414E70E0(nLocal30);
        __m128 nLocal32 = sub_0000000141110BB0(nLocal31, nLocal29);
        if (sub_0000000141837280(nLocal32, g_0000000145FF5160))
        {
            continue;
        }
        if (!pLocal23->n1F)
        {
            int nLocal33 = pLocal23->n1E;
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
            D2_ASSERT_TEXT(nLocal20 + 2 <= 128, "count + 2 <= k_stackSize");
            if (dmGTZ(aLocal34[nLocal33]))
            {
                aLocal21[nLocal20] = (long long)((Object_14187ECF0*)pLocal23)->sub_000000014187ECF0();
                ++nLocal20;
                aLocal21[nLocal20] = (long long)sub_000000014187ECD0(pLocal23);
                ++nLocal20;
            }
            else
            {
                aLocal21[nLocal20] = (long long)sub_000000014187ECD0(pLocal23);
                ++nLocal20;
                aLocal21[nLocal20] = (long long)((Object_14187ECF0*)pLocal23)->sub_000000014187ECF0();
                ++nLocal20;
            }
        }
        else
        {
            int nLocal35 = pLocal23->n1F;
            int nLocal36 = pLocal23->n18;
            Object_14187A7E0_7* pLocal37 = (Object_14187A7E0_7*)((Object_14187A7E0_6*)pArg1->p30 + nLocal36);
            int nLocal38 = 0;
            for (; nLocal38 < nLocal35; ++nLocal38)
            {
                if (!(pLocal37->n1C & nLocal10))
                {
                    pLocal37 = (Object_14187A7E0_7*)(&pLocal37->n20);
                    continue;
                }
                Object_14187A7E0_8 tLocal39;
                sub_00000001414C3120((Object_1414C3120*)(&tLocal39));
                tLocal22.a00[0] = *((__m128*)pArg1->p28 + (pLocal37->n00));
                tLocal22.a00[1] = *((__m128*)pArg1->p28 + (pLocal37->n04));
                tLocal22.a00[2] = *((__m128*)pArg1->p28 + (pLocal37->n08));
                unsigned char nLocal40 = (unsigned char)sub_0000000141887520((Object_141887520_2*)(&tLocal22), (Object_141887520_1*)(&tLocal39), (Object_141887520*)(&tLocal11.n40));
                if (nLocal40)
                {
                    return true;
                }
                pLocal37 = (Object_14187A7E0_7*)(&pLocal37->n20);
            }
        }
    }
    return false;
}
