// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1419062A0;
struct Object_1419062A0_1;
struct Object_1419062A0_2;
struct Object_1419062A0_3;
struct Object_1419062A0_4;
struct Object_1419062A0_5;
struct Object_1419062A0_6;
struct Object_1419062A0_7;
struct Object_1419062A0_8;
struct Object_1419062A0_9;
struct Object_1419062A0
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_1419062A0_1
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1419062A0_2
{
    char _unk0x00[0x8];
    Object_1419062A0_4* p08;            // 0x08
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    void* p50;                          // 0x50
    float f58;                          // 0x58
    float f5C;                          // 0x5C
};
struct Object_1419062A0_3
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct Object_1419062A0_4
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_1419062A0_5
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
};
struct Object_1419062A0_7
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1419062A0_6
{
    char _unk0x00[0x14];
    Object_1419062A0_7 a14[5];
    char _unk0x50[0x2];
    unsigned char n52;                  // 0x52
};
struct Object_1419062A0_8
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
};
struct Object_1419062A0_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};

extern __m128 g_0000000145FFF720;   // 0x0000000145FFF720
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
bool sub_0000000141840700(void*);   // 0x0000000141840700
void* sub_00000001418C3930(void*, int);   // 0x00000001418C3930
void* sub_00000001419078A0(void*, int);   // 0x00000001419078A0

// 0x00000001419062A0
void sub_00000001419062A0(Object_1419062A0_2* pArg1, void* pArg2, Object_1419062A0_3* pArg3, Object_1419062A0* pArg4, Object_1419062A0_1* pArg5)
{
    int nLocal1 = pArg4->nC8;
    int nLocal2 = pArg4->nCC;
    __m128 nLocal3 = pArg5->n00;
    __m128 nLocal4 = sub_0000000141123A60(pArg4->f90 + pArg4->f94);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_0000000141804070(&nLocal5);
    pArg1->n10 = nLocal6;
    float fLocal7 = pArg1->f58;
    if (sub_0000000141840700(pArg1->p50))
    {
        int nLocal8 = pArg3->n158;
        while (nLocal8 != -1)
        {
            void* pLocal9 = &pArg1->p08->n628;
            Object_1419062A0_5* pLocal10 = (Object_1419062A0_5*)sub_00000001419078A0(pLocal9, nLocal8);
            nLocal8 = pLocal10->n3C;
            int nLocal11 = pLocal10->n30;
            while (nLocal11 != -1)
            {
                int nLocal12 = nLocal11 >> 1;
                int nLocal13 = nLocal11 & 1;
                void* pLocal14 = &pArg1->p08->n6B8;
                Object_1419062A0_6* pLocal15 = (Object_1419062A0_6*)sub_00000001418C3930(pLocal14, nLocal12);
                nLocal11 = *(int*)((char*)pLocal15 + (long long)nLocal13 * 12 + 28);
                if (!pLocal15->n52)
                {
                    continue;
                }
                int nLocal16 = pLocal15->a14[1 - nLocal13].n00;
                if (nLocal16 == *(int*)((char*)pArg1 + 80))
                {
                    fLocal7 = 0.100000001f * pArg1->f58;
                }
            }
        }
    }
    if (fLocal7 > 0.0f)
    {
        __m128 nLocal17 = ((Object_1419062A0_8*)pArg5->p40)[nLocal1].n00;
        __m128 nLocal18 = ((Object_1419062A0_8*)pArg5->p40)[nLocal2].n00;
        __m128 nLocal19 = nLocal17;
        __m128 nLocal20 = nLocal18;
        __m128 nLocal21 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal20), (Object_141110BB0_1*)(&nLocal19));
        __m128 nLocal22 = sub_0000000141123A60(6.28318548f * fLocal7);
        __m128 nLocal23 = pArg1->n10;
        __m128 nLocal24 = sub_0000000141123A60(2.0f * pArg1->f5C);
        __m128 nLocal25 = nLocal22;
        __m128 nLocal26 = nLocal24;
        __m128 nLocal27 = sub_00000001414DCC20(&nLocal26, &nLocal25);
        __m128 nLocal28 = nLocal23;
        __m128 nLocal29 = nLocal27;
        __m128 nLocal30 = sub_00000001414DCC20(&nLocal29, &nLocal28);
        __m128 nLocal31 = nLocal22;
        __m128 nLocal32 = nLocal22;
        __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
        __m128 nLocal34 = nLocal23;
        __m128 nLocal35 = nLocal33;
        __m128 nLocal36 = sub_00000001414DCC20(&nLocal35, &nLocal34);
        __m128 nLocal37 = nLocal36;
        __m128 nLocal38 = nLocal3;
        __m128 nLocal39 = sub_00000001414DCC20(&nLocal38, &nLocal37);
        __m128 nLocal40 = nLocal39;
        __m128 nLocal41 = nLocal30;
        __m128 nLocal42 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal41), (Object_141110BF0_1*)(&nLocal40));
        __m128 nLocal43 = nLocal42;
        __m128 nLocal44 = nLocal3;
        __m128 nLocal45 = sub_00000001414DCC20(&nLocal44, &nLocal43);
        pArg1->n30 = nLocal45;
        __m128 nLocal46 = pArg1->n30;
        __m128 nLocal47 = sub_0000000141804070(&nLocal46);
        pArg1->n30 = nLocal47;
        __m128 nLocal48 = pArg1->n30;
        __m128 nLocal49 = nLocal3;
        __m128 nLocal50 = sub_00000001414DCC20(&nLocal49, &nLocal48);
        __m128 nLocal51 = nLocal36;
        __m128 nLocal52 = nLocal50;
        __m128 nLocal53 = sub_00000001414DCC20(&nLocal52, &nLocal51);
        __m128 nLocal54 = nLocal21;
        __m128 nLocal55 = nLocal53;
        __m128 nLocal56 = sub_00000001414DCC20(&nLocal55, &nLocal54);
        pArg1->n40 = nLocal56;
        __m128 nLocal57 = pArg1->n30;
        sub_0000000141801700((Object_141801700*)(&nLocal4), (Object_141801700_1*)(&nLocal57));
        __m128 nLocal58 = nLocal4;
        __m128 nLocal59 = sub_0000000141804070(&nLocal58);
        pArg1->n10 = nLocal59;
    }
    else
    {
        pArg1->n30 = g_0000000145FFF720;
        pArg1->n40 = g_0000000145FFF720;
    }
    if (pArg5->n38)
    {
        __m128 nLocal60 = pArg5->n20;
        __m128 nLocal61 = nLocal60;
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->n20), (Object_1418016B0_1*)(&nLocal61));
        __m128 nLocal62 = pArg1->n20;
        __m128 nLocal63 = sub_0000000141123A60(pArg4->f90);
        __m128 nLocal64 = nLocal62;
        __m128 nLocal65 = nLocal63;
        __m128 nLocal66 = sub_00000001414DCC20(&nLocal65, &nLocal64);
        __m128 nLocal67 = nLocal66;
        sub_0000000141801750((Object_141801750*)(&((Object_1419062A0_9*)pArg5->p48)[nLocal1].n00), (Object_141801750_1*)(&nLocal67));
        __m128 nLocal68 = sub_0000000141123A60(pArg4->f94);
        __m128 nLocal69 = nLocal62;
        __m128 nLocal70 = nLocal68;
        __m128 nLocal71 = sub_00000001414DCC20(&nLocal70, &nLocal69);
        __m128 nLocal72 = nLocal71;
        sub_0000000141801700((Object_141801700*)(&((Object_1419062A0_9*)pArg5->p48)[nLocal2].n00), (Object_141801700_1*)(&nLocal72));
        return;
    }
    pArg1->n20 = g_0000000145FFF720;
}
