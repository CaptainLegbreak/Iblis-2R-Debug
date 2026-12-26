// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141820DF0_1;
struct Object_141823FF0;
struct Object_141824A50;
struct Object_141824A90;
struct Object_141824D90;
struct Object_1418250F0;
struct Object_1418302B0;
struct Object_141833020;
struct Object_141834840;
struct Object_141837620;
struct Object_141837620_1;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141839AB0;
struct Object_141839AB0_1;
struct Object_14180DC60;
struct Object_14180DC60_1;
struct Object_14180DC60_2;
struct Object_14180DC60_3;
struct Object_14180DC60_4;
struct Object_14180DC60_5;
struct Object_14180DC60_6;
struct Object_14180DC60_7;
struct Object_14180DC60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    float f14;                          // 0x14
    void* p18;                          // 0x18
};
struct Object_14180DC60_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    void* p28;                          // 0x28
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_14180DC60_2
{
    long long _unk0x00[34];
};
struct Object_14180DC60_3
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x107];
    unsigned char n628;                 // 0x628
};
struct Object_14180DC60_4
{
    long long _unk0x00[130];
};
struct Object_14180DC60_5
{
    void* p00;                          // 0x00
};
struct Object_14180DC60_6
{
    long long _unk0x00[4];
};
struct Object_14180DC60_7
{
    __m128 n00;                         // 0x00
};

struct Object_1418236E0
{
    Object_1418236E0();   // 0x00000001418236E0
    void* _unk0x00[1];
};
struct Object_141823690
{
    Object_141823690();   // 0x0000000141823690
    void* _unk0x00[1];
};
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void sub_0000000141820DF0(Object_141820DF0_1*, void*, void*, unsigned char);   // 0x0000000141820DF0
void* sub_0000000141823FF0(Object_141823FF0*);   // 0x0000000141823FF0
void sub_0000000141824A50(Object_141824A50*);   // 0x0000000141824A50
void sub_0000000141824A90(Object_141824A90*);   // 0x0000000141824A90
void* sub_0000000141824D90(Object_141824D90*, int);   // 0x0000000141824D90
void* sub_0000000141824E90(void*, int);   // 0x0000000141824E90
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_000000014182FCE0(void*);   // 0x000000014182FCE0
void* sub_00000001418302B0(Object_1418302B0*);   // 0x00000001418302B0
bool sub_0000000141833020(Object_141833020*);   // 0x0000000141833020
void sub_0000000141834840(Object_141834840*, int);   // 0x0000000141834840
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
bool sub_0000000141839AB0(Object_141839AB0*, Object_141839AB0_1*, void*, void*, void*, unsigned short);   // 0x0000000141839AB0

// 0x000000014180DC60
void sub_000000014180DC60(Object_14180DC60_3* pArg1, void* pArg2, Object_14180DC60* pArg3)
{
    __m128 nLocal1 = sub_0000000141123A60(pArg3->f14);
    Object_14180DC60_1 tLocal2;
    tLocal2.n40 = ((__m128*)pArg3->p08)[0];
    tLocal2.n30 = tLocal2.n40;
    int nLocal3 = 1;
    for (; nLocal3 < pArg3->n10; ++nLocal3)
    {
        __m128 nLocal4 = sub_0000000141123480(tLocal2.n30, *((__m128*)pArg3->p08 + nLocal3));
        tLocal2.n30 = nLocal4;
        __m128 nLocal5 = sub_0000000141123440(tLocal2.n40, *((__m128*)pArg3->p08 + nLocal3));
        tLocal2.n40 = nLocal5;
    }
    __m128 nLocal6 = sub_0000000141110BB0(tLocal2.n30, nLocal1);
    tLocal2.n30 = nLocal6;
    __m128 nLocal7 = sub_0000000141110BF0(tLocal2.n40, nLocal1);
    tLocal2.n40 = nLocal7;
    if (!sub_0000000141833020((Object_141833020*)(&tLocal2.n30)))
    {
        __m128 nLocal8 = sub_0000000141110BF0(tLocal2.n30, nLocal1);
        tLocal2.n30 = nLocal8;
        __m128 nLocal9 = sub_0000000141110BB0(tLocal2.n40, nLocal1);
        tLocal2.n40 = nLocal9;
    }
    sub_0000000141823FF0((Object_141823FF0*)(&tLocal2));
    Object_14180DC60_2 tLocal10;
    ((Object_1418236E0*)(&tLocal10))->Object_1418236E0::Object_1418236E0();
    tLocal2.p00 = pArg1;
    tLocal2.p28 = &tLocal10;
    tLocal2.p08 = pArg3->p00;
    void* pLocal11 = &pArg1->n520;
    sub_0000000141820DF0((Object_141820DF0_1*)pLocal11, &tLocal2, &tLocal2.n30, *(unsigned char*)((char*)pArg3 + 6));
    int nLocal12 = sub_000000014182FCE0(&tLocal10);
    if (nLocal12 > 0)
    {
        Object_14180DC60_4 tLocal13;
        ((Object_141823690*)(&tLocal13))->Object_141823690::Object_141823690();
        sub_0000000141834840((Object_141834840*)(&tLocal13), pArg3->n10);
        int nLocal14 = 0;
        for (; nLocal14 < nLocal12; ++nLocal14)
        {
            void* pLocal15 = &pArg1->n628;
            void* pLocal16 = sub_00000001418250F0((Object_1418250F0*)pLocal15, *(int*)((char*)sub_0000000141824E90(&tLocal10, nLocal14) + 0));
            Object_14180DC60_6 tLocal17;
            sub_00000001418390A0((Object_1418390A0*)pLocal16, &tLocal17, (Object_1418390A0_1*)pArg1);
            int nLocal18 = 0;
            for (; nLocal18 < pArg3->n10; ++nLocal18)
            {
                __m128 nLocal19 = *((__m128*)pArg3->p08 + nLocal18);
                __m128 nLocal20 = sub_0000000141837620((Object_141837620*)(&tLocal17), (Object_141837620_1*)(&nLocal19));
                ((Object_14180DC60_7*)sub_0000000141824D90((Object_141824D90*)(&tLocal13), nLocal18))->n00 = nLocal20;
            }
            unsigned short nLocal21 = *(unsigned short*)((char*)pArg3 + 0);
            void* pLocal22 = sub_00000001418302B0((Object_1418302B0*)(&tLocal13));
            unsigned char nLocal23 = (unsigned char)sub_0000000141839AB0((Object_141839AB0*)pLocal16, (Object_141839AB0_1*)pArg1, pLocal22, &pArg3->n10, &nLocal1, nLocal21);
            if (!nLocal23)
            {
                continue;
            }
            unsigned char nLocal24 = (unsigned char)((bool (*)(void*, void*))pArg2)(((Object_14180DC60_5*)sub_0000000141824E90(&tLocal10, nLocal14))->p00, pArg3->p18);
            if (!nLocal24)
            {
                sub_0000000141824A50((Object_141824A50*)(&tLocal13));
                sub_0000000141824A90((Object_141824A90*)(&tLocal10));
                return;
            }
        }
        sub_0000000141824A50((Object_141824A50*)(&tLocal13));
    }
    sub_0000000141824A90((Object_141824A90*)(&tLocal10));
}
