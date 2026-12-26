// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E75F0;
struct Object_141837540_1;
struct Object_1418EF790;
struct Object_1418EF790_1;
struct Object_141947FA0;
struct Object_141947FA0_5;
struct Object_141948C40;
struct Object_141948C40_1;
struct Object_141948E90;
struct Object_141948E90_1;
struct Object_141948E90_2;
struct Object_141949110;
struct Object_141949110_1;
struct Object_141949110_2;
struct Object_141949110_5;
struct Object_1419495F0;
struct Object_1419495F0_1;
struct Object_14194ADB0;
struct Object_14194ADB0_1;
struct Object_14194ADB0_2;
struct Object_14194B570;
struct Object_14194CF00;
struct Object_141947340;
struct Object_141947340_1;
struct Object_141947340_2;
struct Object_141947340_3;
struct Object_141947340_4;
struct Object_141947340_5;
struct Object_141947340_6;
struct Object_141947340_7;
struct Object_141947340_8;
struct Object_141947340_9;
struct Object_141947340_10;
struct Object_141947340_11;
struct Object_141947340_12;
struct Object_141947340_13;
struct Object_141947340_14;
struct Object_141947340
{
    char _unk0x00[0xF6];
    short nF6;                          // 0xF6
};
struct Object_141947340_1
{
    __m128 n00;                         // 0x00
};
struct Object_141947340_2
{
    void* _unk0x00[2];
};
struct Object_141947340_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7F];
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    __m128 n110;                        // 0x110
    int n120;                           // 0x120
    char _unk0x124[0xC];
    unsigned char n130;                 // 0x130
    char _unk0x131[0xF];
    __m128 n140;                        // 0x140
    unsigned char n150;                 // 0x150
    char _unk0x151[0x3];
    unsigned char n154;                 // 0x154
    char _unk0x155[0x3];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x7];
    unsigned char n160;                 // 0x160
    char _unk0x161[0xF];
    __m128 n170;                        // 0x170
    unsigned char n180;                 // 0x180
    char _unk0x181[0x3];
    unsigned char n184;                 // 0x184
    char _unk0x185[0x3];
    unsigned int n188;                  // 0x188
};
struct Object_141947340_4
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};
struct Object_141947340_5
{
    long long _unk0x00[8];
};
struct Object_141947340_6
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};
struct Object_141947340_7
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    __m128 n40;                         // 0x40
    char _unk0x50[0x10];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    __m128 n70;                         // 0x70
    char _unk0x80[0x10];
};
struct Object_141947340_8
{
    void* _unk0x00[2];
};
struct Object_141947340_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141947340_10
{
    void* _unk0x00[2];
};
struct Object_141947340_11
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
};
struct Object_141947340_12
{
    long long _unk0x00[6];
};
struct Object_141947340_13
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
};
struct Object_141947340_14
{
    void* _unk0x00[2];
};

extern __m128 g_0000000146002C50;   // 0x0000000146002C50
extern __m128 g_0000000146002C80;   // 0x0000000146002C80
float bcAbs(float);   // 0x000000014041B140
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
Object_141947340_5 sub_0000000141803090(void*);   // 0x0000000141803090
// iblis: differs it hands back a struct
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
int sub_000000014182FF60(char*);   // 0x000000014182FF60
Object_141947340_5 sub_0000000141837540(Object_141837540_1*);   // 0x0000000141837540
// iblis: differs it hands back a struct
void* sub_000000014184C380(void*, void*);   // 0x000000014184C380
void sub_00000001418EF790(Object_1418EF790*, Object_1418EF790_1*);   // 0x00000001418EF790
bool sub_00000001418F0550(void*, __m128);   // 0x00000001418F0550
// iblis: differs a struct is passed by value
bool sub_0000000141947FA0(Object_141947FA0*, Object_141947FA0_5*);   // 0x0000000141947FA0
void sub_0000000141948C40(Object_141948C40*, Object_141948C40_1*);   // 0x0000000141948C40
void* sub_0000000141948E90(Object_141948E90*, Object_141948E90_2*, Object_141948E90_1*, int);   // 0x0000000141948E90
void* sub_0000000141949110(Object_141949110_2*, Object_141949110_5*, Object_141949110*, Object_141949110_1*);   // 0x0000000141949110
bool sub_00000001419495F0(Object_1419495F0*, Object_1419495F0_1*);   // 0x00000001419495F0
bool sub_0000000141949A10(void*, void*, void*);   // 0x0000000141949A10
bool sub_000000014194A390(void*, void*, void*);   // 0x000000014194A390
bool sub_000000014194ADB0(Object_14194ADB0_2*, Object_14194ADB0*, Object_14194ADB0_1*, unsigned char);   // 0x000000014194ADB0
void sub_000000014194B570(void*, void*, Object_14194B570*);   // 0x000000014194B570
void sub_000000014194CA80(void*);   // 0x000000014194CA80
void sub_000000014194CF00(Object_14194CF00*);   // 0x000000014194CF00

// 0x0000000141947340
void sub_0000000141947340(Object_141947340_3* pArg1, Object_141947340* pArg2, Object_141947340_6* pArg3, Object_141947340_4* pArg4, void* pArg5, void* pArg6)
{
    pArg2->nF6 = 0;
    __m128 nLocal1 = ((__m128*)pArg4)[0];
    __m128 nLocal2 = ((__m128*)pArg4)[1];
    __m128 nLocal3 = ((__m128*)pArg4)[2];
    Object_141947340_2 tLocal5;
    __m128 nLocal4 = sub_00000001414E75F0((Object_1414E75F0*)pArg6, ((Object_141947340_1*)sub_000000014184C380(pArg5, &tLocal5))->n00);
    __m128 nLocal6 = sub_0000000141110BB0(nLocal2, nLocal1);
    __m128 nLocal7 = sub_0000000141110BB0(nLocal3, nLocal2);
    __m128 nLocal8 = bcCross(nLocal6, nLocal7);
    __m128 nLocal9 = sub_0000000141110BB0(nLocal4, nLocal1);
    __m128 nLocal10 = bcDot3(nLocal9, nLocal8);
    if (dmLTZ(nLocal10))
    {
        return;
    }
    void* pLocal11 = &pArg1->n80;
    sub_00000001418EF790((Object_1418EF790*)pLocal11, (Object_1418EF790_1*)pArg4);
    pArg1->p100 = pArg5;
    pArg1->n120 = pArg4->n7C;
    __m128 nLocal12 = sub_0000000141123A60(0.0656167939f);
    pArg1->n110 = nLocal12;
    *(Object_141947340_5*)pArg1 = sub_0000000141837540((Object_141837540_1*)pArg6);
    *(Object_141947340_5*)(&pArg1->n40) = sub_0000000141803090(&pArg1->n00);
    Object_141947340_7 tLocal13;
    if (pArg3->n06 == 1)
    {
        sub_000000014194CA80(&tLocal13);
        sub_0000000141948C40((Object_141948C40*)pArg1, (Object_141948C40_1*)(&tLocal13));
        if (dmGTZ(tLocal13.n10))
        {
            return;
        }
        if (0.0164041985f > bcAbs(bcGetX(tLocal13.n10) - pArg3->f00))
        {
            unsigned char nLocal14 = (unsigned char)sub_0000000141949A10(pArg1, pArg2, &tLocal13);
            if (pArg2->nF6 > 0 || !nLocal14)
            {
                return;
            }
        }
    }
    else
    {
        if (pArg3->n06 == 2)
        {
            int nLocal15 = pArg3->n05;
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
            D2_ASSERT_TEXT(nLocal15 >= 0 && nLocal15 < sub_000000014182FF60((char*)pArg1->p100), "0 <= faceB && faceB < m_polytopeB->GetFaceCount()");
            sub_000000014194CA80(&tLocal13.n30);
            Object_141947340_8 tLocal16;
            sub_0000000141948E90((Object_141948E90*)pArg1, (Object_141948E90_2*)(&tLocal16), (Object_141948E90_1*)(&tLocal13.n30), nLocal15);
            if (dmGTZ(tLocal13.n40))
            {
                return;
            }
            if (0.0164041985f > bcAbs(bcGetX(tLocal13.n40) - pArg3->f00))
            {
                unsigned char nLocal17 = (unsigned char)sub_000000014194A390(pArg1, pArg2, &tLocal13.n30);
                if (pArg2->nF6 > 0 || !nLocal17)
                {
                    return;
                }
            }
        }
        else
        {
            if (pArg3->n06 == 3)
            {
                int nLocal18 = pArg3->n04;
                int nLocal19 = pArg3->n05;
                Object_141947340_9 tLocal20;
                tLocal20.n00 = nLocal18;
                tLocal20.n04 = nLocal19;
                unsigned char nLocal21 = (unsigned char)sub_00000001419495F0((Object_1419495F0*)pArg1, (Object_1419495F0_1*)(&tLocal20));
                if (nLocal21)
                {
                    sub_000000014194CA80(&tLocal13.n60);
                    Object_141947340_10 tLocal22;
                    sub_0000000141949110((Object_141949110_2*)pArg1, (Object_141949110_5*)(&tLocal22), (Object_141949110*)(&tLocal13.n60), (Object_141949110_1*)(&tLocal20));
                    if (dmGTZ(tLocal13.n70))
                    {
                        return;
                    }
                    if (0.0164041985f > bcAbs(bcGetX(tLocal13.n70) - pArg3->f00))
                    {
                        unsigned char nLocal23 = (unsigned char)sub_000000014194ADB0((Object_14194ADB0_2*)pArg1, (Object_14194ADB0*)pArg2, (Object_14194ADB0_1*)(&tLocal13.n60), 1);
                        if (pArg2->nF6 > 0 || !nLocal23)
                        {
                            return;
                        }
                    }
                }
            }
        }
    }
    sub_000000014194CF00((Object_14194CF00*)(&pArg1->n130));
    sub_000000014194CF00((Object_14194CF00*)(&pArg1->n160));
    __m128 nLocal24 = sub_00000001414DCC20(g_0000000146002C50, g_0000000146002C80);
    __m128 nLocal25 = g_0000000146002C80;
    Object_141947340_11 tLocal26;
    sub_000000014194CA80(&tLocal26);
    sub_0000000141948C40((Object_141948C40*)pArg1, (Object_141948C40_1*)(&tLocal26));
    if (dmGTZ(tLocal26.n10))
    {
        pArg3->n06 = 1;
        pArg3->f00 = bcGetX(tLocal26.n10);
        pArg3->n04 = tLocal26.n20;
        pArg3->n05 = tLocal26.n24;
        return;
    }
    __m128 nLocal27 = sub_0000000141110BF0(pArg1->n140, nLocal24);
    if (dmGT(tLocal26.n10, nLocal27))
    {
        *(Object_141947340_12*)(&pArg1->n130) = *(Object_141947340_12*)(&tLocal26);
    }
    int nLocal28 = 0;
    for (; nLocal28 < sub_000000014182FF60((char*)pArg1->p100); ++nLocal28)
    {
        int nLocal29 = nLocal28;
        Object_141947340_13 tLocal30;
        sub_000000014194CA80(&tLocal30);
        Object_141947340_14 tLocal31;
        sub_0000000141948E90((Object_141948E90*)pArg1, (Object_141948E90_2*)(&tLocal31), (Object_141948E90_1*)(&tLocal30), nLocal29);
        if (dmGTZ(tLocal30.n10))
        {
            pArg3->n06 = 2;
            pArg3->f00 = bcGetX(tLocal30.n10);
            pArg3->n04 = tLocal30.n20;
            pArg3->n05 = tLocal30.n24;
            return;
        }
        void* pLocal32 = &pArg1->n80;
        unsigned char nLocal33 = (unsigned char)sub_00000001418F0550(pLocal32, tLocal30.n00);
        if (nLocal33)
        {
            __m128 nLocal34 = sub_0000000141110BF0(pArg1->n140, nLocal24);
            if (dmGT(tLocal30.n10, nLocal34))
            {
                *(Object_141947340_12*)(&pArg1->n130) = *(Object_141947340_12*)(&tLocal30);
            }
        }
    }
    if (!sub_0000000141947FA0((Object_141947FA0*)pArg1, (Object_141947FA0_5*)pArg3))
    {
        return;
    }
    if (pArg1->n188 == 3)
    {
        __m128 nLocal35 = sub_0000000141110BF0(pArg1->n140, nLocal25);
        if (dmGT(pArg1->n170, nLocal35))
        {
            sub_000000014194B570(pArg1, pArg2, (Object_14194B570*)(&pArg1->n160));
            pArg3->f00 = bcGetX(pArg1->n170);
            pArg3->n06 = *(unsigned char*)((char*)pArg1 + 392);
            pArg3->n04 = pArg1->n180;
            pArg3->n05 = pArg1->n184;
            return;
        }
    }
    sub_000000014194B570(pArg1, pArg2, (Object_14194B570*)(&pArg1->n130));
    pArg3->f00 = bcGetX(pArg1->n140);
    pArg3->n06 = pArg1->n158;
    pArg3->n04 = pArg1->n150;
    pArg3->n05 = pArg1->n154;
}
