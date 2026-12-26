// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141123AD0_1;
struct Object_1414C3120;
struct Object_1414E6A20;
struct Object_1414E75F0;
struct Object_141801700;
struct Object_141801750;
struct Object_141802610;
struct Object_141802610_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_141824A50;
struct Object_141824D90;
struct Object_1418302B0;
struct Object_141834840;
struct Object_141837540_1;
struct Object_141837620;
struct Object_141837620_1;
struct Object_1418376D0;
struct Object_1418376D0_1;
struct Object_14187F210;
struct Object_14187F210_1;
struct Object_141887520;
struct Object_141887520_1;
struct Object_141887520_2;
struct Object_1418795C0;
struct Object_1418795C0_1;
struct Object_1418795C0_2;
struct Object_1418795C0_3;
struct Object_1418795C0_4;
struct Object_1418795C0_5;
struct Object_1418795C0_4;
struct Object_1418795C0_7;
struct Object_1418795C0_8;
struct Object_1418795C0_9;
struct Object_1418795C0_10;
struct Object_1418795C0_11;
struct Object_1418795C0_12;
struct Object_1418795C0_13;
struct Object_1418795C0_14;
struct Object_1418795C0_15;
struct Object_1418795C0_16;
struct Object_1418795C0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    long long n20;                      // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0xC];
    int n44;                            // 0x44
};
struct Object_1418795C0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
    unsigned short n70;                 // 0x70
};
struct Object_1418795C0_2
{
    long long _unk0x00[130];
};
struct Object_1418795C0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x20];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    __m128 n100;                        // 0x100
    __m128 n110;                        // 0x110
    __m128 n120;                        // 0x120
    char _unk0x130[0x20];
};
struct Object_1418795C0_4
{
    long long _unk0x00[8];
};
struct Object_1418795C0_5
{
    long long _unk0x00[4];
};
struct Object_1418795C0_7
{
    __m128 n00;                         // 0x00
};
struct Object_1418795C0_8
{
    __m128 n00;                         // 0x00
};
struct Object_1418795C0_9
{
    void* _unk0x00[2];
};
struct Object_1418795C0_10
{
    long long _unk0x00[16];
};
struct Object_1418795C0_11
{
    __m128 a00[9];
};
struct Object_1418795C0_12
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
struct Object_1418795C0_13
{
    long long _unk0x00[4];
};
struct Object_1418795C0_14
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x2];
    unsigned char n20;                  // 0x20
};
struct Object_1418795C0_15
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    short n38;                          // 0x38
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_1418795C0_16
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};

struct Object_141823690
{
    Object_141823690();   // 0x0000000141823690
    void* _unk0x00[1];
};
struct Object_14187ECF0
{
    void* sub_000000014187ECF0();   // 0x000000014187ECF0
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF5160;   // 0x0000000145FF5160
extern __m128 g_0000000145FF51C0;   // 0x0000000145FF51C0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
void* sub_00000001414C3120(Object_1414C3120*);   // 0x00000001414C3120
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
void* sub_0000000141802610(Object_141802610*, Object_141802610_1*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
void sub_0000000141824A50(Object_141824A50*);   // 0x0000000141824A50
void* sub_0000000141824D90(Object_141824D90*, int);   // 0x0000000141824D90
void* sub_00000001418302B0(Object_1418302B0*);   // 0x00000001418302B0
void sub_0000000141834840(Object_141834840*, int);   // 0x0000000141834840
bool sub_0000000141837280(__m128, __m128);   // 0x0000000141837280
// iblis: differs a struct is passed by value
__m128 sub_0000000141837400(__m128, __m128);   // 0x0000000141837400
// iblis: differs a struct is passed by value
Object_1418795C0_4 sub_0000000141837540(Object_141837540_1*);   // 0x0000000141837540
// iblis: differs it hands back a struct
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
unsigned char sub_00000001418376D0(Object_1418376D0*, Object_1418376D0_1*);   // 0x00000001418376D0
void* sub_000000014187ECD0(void*);   // 0x000000014187ECD0
__m128 sub_000000014187F1B0(void*);   // 0x000000014187F1B0
__m128 sub_000000014187F1E0(void*);   // 0x000000014187F1E0
Object_1418795C0_5 sub_000000014187F210(Object_14187F210*, Object_14187F210_1*);   // 0x000000014187F210
// iblis: differs it hands back a struct
bool sub_0000000141887520(Object_141887520_2*, Object_141887520_1*, Object_141887520*);   // 0x0000000141887520

// 0x00000001418795C0
unsigned char sub_00000001418795C0(Object_1418795C0* pArg1, Object_1418795C0_15* pArg2, Object_1418795C0_1* pArg3, Object_1418795C0_16* pArg4, void* pArg5, void* pArg6)
{
    if (!pArg1->n20)
    {
        return 0;
    }
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal1));
    __m128 nLocal3 = sub_00000001414DCC20(pArg1->n10, nLocal2);
    __m128 nLocal4 = pArg3->n10;
    __m128 nLocal5 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal4));
    __m128 nLocal6 = sub_00000001414DCC20(pArg1->n10, nLocal5);
    __m128 nLocal7 = sub_00000001414DCC20(pArg1->n10, pArg3->n50);
    __m128 nLocal8 = nLocal7;
    if (dmGTZ(nLocal7))
    {
        __m128 nLocal9 = sub_0000000141123A60(0.0656167939f);
        sub_0000000141801700((Object_141801700*)(&nLocal8), nLocal9);
    }
    Object_1418795C0_2 tLocal10;
    ((Object_141823690*)(&tLocal10))->Object_141823690::Object_141823690();
    int nLocal11 = pArg3->n38;
    Object_1418795C0_3 tLocal12;
    if (nLocal11 > 0)
    {
        tLocal12.nE0 = pArg3->n00;
        tLocal12.nF0 = pArg3->n40;
        Object_1418795C0_4 tLocal13 = sub_0000000141837540((Object_141837540_1*)&(const Object_1418795C0_5&)sub_000000014187F210((Object_14187F210*)pArg4, (Object_14187F210_1*)(&tLocal12.nE0)));
        sub_0000000141834840((Object_141834840*)(&tLocal10), nLocal11);
        __m128 nLocal14 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal13), ((__m128*)pArg3->p30)[0]);
        __m128 nLocal15 = sub_00000001414DCC20(pArg1->n10, nLocal14);
        tLocal12.n80 = nLocal15;
        tLocal12.n90 = nLocal15;
        ((Object_1418795C0_7*)sub_0000000141824D90((Object_141824D90*)(&tLocal10), 0))->n00 = nLocal15;
        int nLocal16 = 1;
        for (; nLocal16 < nLocal11; ++nLocal16)
        {
            __m128 nLocal17 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal13), *((__m128*)pArg3->p30 + nLocal16));
            __m128 nLocal18 = sub_00000001414DCC20(pArg1->n10, nLocal17);
            nLocal15 = nLocal18;
            __m128 nLocal19 = sub_0000000141123480(tLocal12.n80, nLocal15);
            tLocal12.n80 = nLocal19;
            __m128 nLocal20 = sub_0000000141123440(tLocal12.n90, nLocal15);
            tLocal12.n90 = nLocal20;
            ((Object_1418795C0_7*)sub_0000000141824D90((Object_141824D90*)(&tLocal10), nLocal16))->n00 = nLocal15;
        }
        __m128 nLocal21;
        sub_0000000141802610((Object_141802610*)(&tLocal12.n80), (Object_141802610_1*)(&nLocal21));
        __m128 nLocal22 = sub_0000000141110BB0(nLocal21, nLocal3);
        nLocal3 = nLocal21;
        __m128 nLocal23 = sub_0000000141110BF0(nLocal6, nLocal22);
        nLocal6 = nLocal23;
        int nLocal24 = 0;
        for (; nLocal24 < nLocal11; ++nLocal24)
        {
            __m128 nLocal25 = nLocal21;
            void* pLocal26 = sub_0000000141824D90((Object_141824D90*)(&tLocal10), nLocal24);
            sub_0000000141801750((Object_141801750*)pLocal26, nLocal25);
        }
        __m128 nLocal27 = sub_0000000141123A60(0.0656167939f);
        Object_1418795C0_9 tLocal29;
        __m128 nLocal28 = sub_0000000141110BF0(((Object_1418795C0_8*)sub_00000001418026F0((Object_1418026F0*)(&tLocal12.n80), (Object_1418026F0_1*)(&tLocal29)))->n00, nLocal7);
        __m128 nLocal30 = sub_0000000141110BF0(nLocal28, nLocal27);
        nLocal8 = nLocal30;
    }
    unsigned short nLocal31 = pArg3->n70;
    *(Object_1418795C0_10*)(&tLocal12) = *(Object_1418795C0_10*)pArg3;
    tLocal12.n00 = nLocal3;
    tLocal12.n10 = nLocal6;
    tLocal12.n50 = nLocal7;
    tLocal12.n20 = pArg3->n20;
    tLocal12.p30 = sub_00000001418302B0((Object_1418302B0*)(&tLocal10));
    tLocal12.n40 = g_0000000145FF51C0;
    __m128 nLocal32 = sub_0000000141110BB0(nLocal6, nLocal3);
    __m128 nLocal33 = sub_00000001414E70E0(nLocal32);
    __m128 nLocal34 = sub_00000001414DCC20(tLocal12.n20, nLocal32);
    __m128 nLocal35 = sub_0000000141110BF0(nLocal3, nLocal34);
    __m128 nLocal36 = sub_0000000141123480(nLocal3, nLocal35);
    tLocal12.nC0 = nLocal36;
    __m128 nLocal37 = sub_0000000141123440(nLocal3, nLocal35);
    tLocal12.nD0 = nLocal37;
    __m128 nLocal38 = sub_00000001414E7560(nLocal32);
    __m128 nLocal39 = sub_00000001414E7590(nLocal32);
    __m128 nLocal40 = sub_00000001414E75C0(nLocal32);
    __m128 aLocal59[] = { nLocal38, nLocal39, nLocal40 };
    int nLocal41 = 128;
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(pArg1->n44 < 128, "m_height < k_stackSize");
    int nLocal42 = 0;
    long long aLocal43[128];
    aLocal43[nLocal42] = pArg1->n20;
    ++nLocal42;
    unsigned char nLocal44 = 0;
    int nLocal45 = 0;
    int nLocal46 = 0;
    Object_1418795C0_11 tLocal47;
    sub_00000001414E6A20((Object_1414E6A20*)(&tLocal47));
    while (nLocal42 > 0)
    {
        --nLocal42;
        Object_1418795C0_12* pLocal48 = (Object_1418795C0_12*)aLocal43[nLocal42];
        if (!(pLocal48->n1C & nLocal31))
        {
            continue;
        }
        __m128 nLocal49 = sub_000000014187F1B0(&pLocal48->n00);
        tLocal12.nA0 = nLocal49;
        __m128 nLocal50 = sub_000000014187F1E0(&pLocal48->n0C);
        tLocal12.nB0 = nLocal50;
        sub_0000000141801750((Object_141801750*)(&tLocal12.nA0), nLocal8);
        sub_0000000141801700((Object_141801700*)(&tLocal12.nB0), nLocal8);
        if (!sub_00000001418376D0((Object_1418376D0*)(&tLocal12.nA0), (Object_1418376D0_1*)(&tLocal12.nC0)))
        {
            continue;
        }
        __m128 nLocal51;
        sub_00000001418026F0((Object_1418026F0*)(&tLocal12.nA0), (Object_1418026F0_1*)(&nLocal51));
        __m128 nLocal52;
        sub_0000000141802610((Object_141802610*)(&tLocal12.nA0), (Object_141802610_1*)(&nLocal52));
        __m128 nLocal53 = sub_0000000141110BB0(nLocal3, nLocal52);
        __m128 nLocal54 = sub_0000000141837400(nLocal51, nLocal33);
        __m128 nLocal55 = bcCross(nLocal53, nLocal32);
        __m128 nLocal56 = sub_00000001414E70E0(nLocal55);
        __m128 nLocal57 = sub_0000000141110BB0(nLocal56, nLocal54);
        if (sub_0000000141837280(nLocal57, g_0000000145FF5160))
        {
            continue;
        }
        if (!pLocal48->n1F)
        {
            int nLocal58 = pLocal48->n1E;
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
            D2_ASSERT_TEXT(nLocal42 + 2 <= 128, "count + 2 <= k_stackSize");
            if (dmGTZ(aLocal59[nLocal58]))
            {
                aLocal43[nLocal42] = (long long)((Object_14187ECF0*)pLocal48)->sub_000000014187ECF0();
                ++nLocal42;
                aLocal43[nLocal42] = (long long)sub_000000014187ECD0(pLocal48);
                ++nLocal42;
            }
            else
            {
                aLocal43[nLocal42] = (long long)sub_000000014187ECD0(pLocal48);
                ++nLocal42;
                aLocal43[nLocal42] = (long long)((Object_14187ECF0*)pLocal48)->sub_000000014187ECF0();
                ++nLocal42;
            }
            ++nLocal45;
        }
        else
        {
            ++nLocal46;
            int nLocal60 = pLocal48->n1F;
            int nLocal61 = pLocal48->n18;
            Object_1418795C0_14* pLocal62 = (Object_1418795C0_14*)((Object_1418795C0_13*)pArg1->p30 + nLocal61);
            int nLocal63 = 0;
            for (; nLocal63 < nLocal60; ++nLocal63)
            {
                if (!(pLocal62->n1C & nLocal31))
                {
                    pLocal62 = (Object_1418795C0_14*)(&pLocal62->n20);
                    continue;
                }
                sub_00000001414C3120((Object_1414C3120*)(&tLocal12.n100));
                tLocal47.a00[0] = *((__m128*)pArg1->p28 + (pLocal62->n00));
                tLocal47.a00[1] = *((__m128*)pArg1->p28 + (pLocal62->n04));
                tLocal47.a00[2] = *((__m128*)pArg1->p28 + (pLocal62->n08));
                unsigned char nLocal64 = (unsigned char)sub_0000000141887520((Object_141887520_2*)(&tLocal47), (Object_141887520_1*)(&tLocal12.n100), (Object_141887520*)(&tLocal12));
                if (nLocal64)
                {
                    nLocal44 = 1;
                    __m128 nLocal65 = sub_00000001414DCC20(pArg1->n00, tLocal12.n100);
                    __m128 nLocal66 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, nLocal65);
                    pArg2->n00 = nLocal66;
                    __m128 nLocal67 = sub_00000001414DD6D0(pArg4->n10, tLocal12.n110);
                    pArg2->n10 = nLocal67;
                    pArg2->n20 = tLocal12.n120;
                    pArg2->n30 = nLocal61 + nLocal63;
                    pArg2->n34 = pLocal62->n18;
                    pArg2->n36 = pLocal62->n1A;
                    pArg2->n38 = -1;
                    int nLocal68 = 2;
                    if (pArg5)
                    {
                        nLocal68 = ((int (*)(void*, void*))pArg5)(pArg2, pArg6);
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
                        D2_ASSERT_TEXT((nLocal68 == 1 || nLocal68 == 2 || nLocal68 == 3), "collisionCode == dm_collideStop || collisionCode == dm_collideClip || collisionCode == dm_collideContinue");
                    }
                    if (nLocal68 == 1)
                    {
                        pArg2->n3C = nLocal45;
                        pArg2->n40 = nLocal46;
                        unsigned char nLocal69 = 1;
                        sub_0000000141824A50((Object_141824A50*)(&tLocal10));
                        return (unsigned char)nLocal69;
                    }
                    else
                    {
                        if (nLocal68 == 2)
                        {
                            tLocal12.n20 = tLocal12.n120;
                            __m128 nLocal70 = sub_00000001414DCC20(tLocal12.n20, nLocal32);
                            __m128 nLocal71 = sub_0000000141110BF0(nLocal3, nLocal70);
                            nLocal35 = nLocal71;
                            __m128 nLocal72 = sub_0000000141123480(nLocal3, nLocal35);
                            tLocal12.nC0 = nLocal72;
                            __m128 nLocal73 = sub_0000000141123440(nLocal3, nLocal35);
                            tLocal12.nD0 = nLocal73;
                        }
                    }
                }
                pLocal62 = (Object_1418795C0_14*)(&pLocal62->n20);
            }
        }
    }
    pArg2->n3C = nLocal45;
    pArg2->n40 = nLocal46;
    unsigned char nLocal74 = nLocal44;
    sub_0000000141824A50((Object_141824A50*)(&tLocal10));
    return (unsigned char)nLocal74;
}
