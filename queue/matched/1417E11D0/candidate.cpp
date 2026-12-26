// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1415566D0;
struct Object_1417E2A70;
struct Object_1417E2A70_1;
struct Object_1417E59A0;
struct Object_1417E59A0_1;
struct Object_1417E8F90;
struct Object_1417E8F90_1;
struct Object_1418003B0;
struct Object_141800430;
struct Object_141801700;
struct Object_141801750;
struct Object_1418017A0;
struct Object_141804730;
struct Object_141806260;
struct Object_141806260_1;
struct Object_1417E11D0;
struct Object_1417E11D0_1;
struct Object_1417E11D0_2;
struct Object_1417E11D0_3;
struct Object_1417E11D0_4;
struct Object_1417E11D0_5;
struct Object_1417E11D0_6;
struct Object_1417E11D0_6;
struct Object_1417E11D0_8;
struct Object_1417E11D0_6;
struct Object_1417E11D0_10;
struct Object_1417E11D0_6;
struct Object_1417E11D0_12;
struct Object_1417E11D0_6;
struct Object_1417E11D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    void* p28;                          // 0x28
    char _unk0x30[0xAC];
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    char _unk0xE4[0x12];
    short nF6;                          // 0xF6
    short nF8;                          // 0xF8
    char _unk0xFA[0xE];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    char _unk0x118[0x60];
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    char _unk0x188[0xA8];
    unsigned char n230;                 // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x9B];
    float f2DC;                         // 0x2DC
    char _unk0x2E0[0x4];
    unsigned char n2E4;                 // 0x2E4
    char _unk0x2E5[0x3];
    int n2E8;                           // 0x2E8
    char _unk0x2EC[0x50];
    float f33C;                         // 0x33C
    float f340;                         // 0x340
};
struct Object_1417E11D0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1417E11D0_2
{
    long long _unk0x00[4];
};
struct Object_1417E11D0_3
{
    long long _unk0x00[54];
};
struct Object_1417E11D0_4
{
    char _unk0x00[0x1A8];
    int n1A8;                           // 0x1A8
};
struct Object_1417E11D0_5
{
    long long _unk0x00[4];
};
struct Object_1417E11D0_6
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
};
struct Object_1417E11D0_8
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    float f80;                          // 0x80
    float f84;                          // 0x84
};
struct Object_1417E11D0_10
{
    long long _unk0x00[18];
};
struct Object_1417E11D0_12
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    float f80;                          // 0x80
    float f84;                          // 0x84
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern __m128 g_0000000145FEB090;   // 0x0000000145FEB090
extern __m128 g_0000000145FECBF0;   // 0x0000000145FECBF0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
__m128 sub_00000001415566D0(Object_1415566D0*, __m128);   // 0x00000001415566D0
// iblis: differs a struct is passed by value
void sub_00000001417E2A70(Object_1417E2A70_1*, void*, Object_1417E2A70*, __m128);   // 0x00000001417E2A70
// iblis: differs a struct is passed by value
void sub_00000001417E59A0(Object_1417E59A0_1*, void*, Object_1417E59A0*, __m128);   // 0x00000001417E59A0
// iblis: differs a struct is passed by value
void sub_00000001417E8F90(Object_1417E8F90_1*, void*, Object_1417E8F90*, __m128);   // 0x00000001417E8F90
// iblis: differs a struct is passed by value
void* sub_00000001418003B0(Object_1418003B0*, int);   // 0x00000001418003B0
void* sub_0000000141800430(Object_141800430*, int);   // 0x0000000141800430
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
void* sub_00000001418017A0(Object_1418017A0*, void*, __m128);   // 0x00000001418017A0
// iblis: differs a struct is passed by value
int sub_00000001418026B0(void*);   // 0x00000001418026B0
int sub_00000001418026D0(void*);   // 0x00000001418026D0
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs a struct is passed by value
bool dmGE(__m128, __m128);   // 0x0000000141804570
// iblis: differs a struct is passed by value
__m128 sub_0000000141804730(Object_141804730*, __m128);   // 0x0000000141804730
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
unsigned char sub_0000000141806260(Object_141806260*, Object_141806260_1*);   // 0x0000000141806260

// 0x00000001417E11D0
void sub_00000001417E11D0(Object_1417E11D0* pArg1, unsigned char nArg2)
{
    if (!pArg1->n2E4)
    {
        return;
    }
    void* pLocal2;
    if (nArg2)
    {
        __m128 nLocal1 = g_0000000145FEB050;
        pLocal2 = &nLocal1;
    }
    else
    {
        __m128 nLocal3 = sub_0000000141123A60(pArg1->f340 * pArg1->f2DC);
        pLocal2 = &nLocal3;
    }
    Object_1417E11D0_1* pLocal4 = (Object_1417E11D0_1*)pLocal2;
    __m128 nLocal5 = pLocal4->n00;
    int nLocal6 = 0;
    for (; nLocal6 < sub_00000001418026B0(&pArg1->n230); ++nLocal6)
    {
        void* pLocal7 = &pArg1->n230;
        void* pLocal8 = sub_00000001418003B0((Object_1418003B0*)pLocal7, nLocal6);
        Object_1417E11D0_2 tLocal9;
        sub_00000001418017A0((Object_1418017A0*)pLocal8, &tLocal9, g_0000000145FECBF0);
        int nLocal10 = 0;
        int nLocal11 = 1;
        int nLocal12 = pArg1->nE2;
        int aLocal16[4];
        for (; nLocal12 < pArg1->nDC; ++nLocal12)
        {
            if (((float*)pArg1->p08)[nLocal12] == 0.0f)
            {
                continue;
            }
            __m128 nLocal13 = *((__m128*)pArg1->p108 + nLocal12);
            if (!sub_0000000141806260((Object_141806260*)(&tLocal9), (Object_141806260_1*)(&nLocal13)))
            {
                continue;
            }
            int nLocal14 = (short)((unsigned short*)pArg1->p28)[nLocal12];
            if (nLocal14 > nLocal11)
            {
                if (nLocal10 > 0)
                {
                    int nLocal15 = aLocal16[0];
                    while (nLocal10 < 4)
                    {
                        aLocal16[nLocal10] = nLocal15;
                        ++nLocal10;
                    }
                    sub_00000001417E2A70((Object_1417E2A70_1*)pArg1, aLocal16, (Object_1417E2A70*)pLocal8, nLocal5);
                }
                nLocal11 = nLocal14;
                aLocal16[0] = nLocal12;
                nLocal10 = 1;
            }
            else
            {
                aLocal16[nLocal10] = nLocal12;
                ++nLocal10;
                if (nLocal10 == 4)
                {
                    sub_00000001417E2A70((Object_1417E2A70_1*)pArg1, aLocal16, (Object_1417E2A70*)pLocal8, nLocal5);
                    nLocal10 = 0;
                }
            }
        }
        if (nLocal10 > 0)
        {
            int nLocal17 = aLocal16[0];
            while (nLocal10 < 4)
            {
                aLocal16[nLocal10] = nLocal17;
                ++nLocal10;
            }
            sub_00000001417E2A70((Object_1417E2A70_1*)pArg1, aLocal16, (Object_1417E2A70*)pLocal8, nLocal5);
        }
    }
    __m128 nLocal18 = g_0000000145FECBF0;
    __m128 nLocal19 = sub_0000000141123A60(0.5f * pArg1->f33C);
    __m128 nLocal20 = sub_0000000141123A60(0.100000001f * pArg1->f33C);
    int nLocal21 = 0;
    for (; nLocal21 < pArg1->nF6; ++nLocal21)
    {
        Object_1417E11D0_4* pLocal22 = (Object_1417E11D0_4*)((Object_1417E11D0_3*)pArg1->p178 + nLocal21);
        __m128 nLocal23 = g_0000000145FEB050;
        int nLocal24 = pArg1->n2E8;
        if (nLocal24 == 1)
        {
            nLocal23 = nLocal18;
        }
        else
        {
            if (nLocal24 == 2)
            {
                nLocal23 = nLocal19;
            }
            else
            {
                if (nLocal24 == 3)
                {
                    nLocal23 = nLocal20;
                }
                else
                {
                    nLocal24 = pLocal22->n1A8;
                    if (pLocal22->n1A8 == 1)
                    {
                        nLocal23 = nLocal18;
                    }
                    else
                    {
                        if (pLocal22->n1A8 == 2)
                        {
                            nLocal23 = nLocal19;
                        }
                        else
                        {
                            nLocal23 = nLocal20;
                        }
                    }
                }
            }
        }
        Object_1417E11D0_5 tLocal25;
        sub_00000001418017A0((Object_1418017A0*)pLocal22, &tLocal25, nLocal23);
        int nLocal26 = 0;
        int nLocal27 = 1;
        int nLocal28 = pArg1->nE2;
        int aLocal32[4];
        for (; nLocal28 < pArg1->nDC; ++nLocal28)
        {
            if (((float*)pArg1->p08)[nLocal28] == 0.0f)
            {
                continue;
            }
            __m128 nLocal29 = *((__m128*)pArg1->p108 + nLocal28);
            if (!sub_0000000141806260((Object_141806260*)(&tLocal25), (Object_141806260_1*)(&nLocal29)))
            {
                continue;
            }
            int nLocal30 = (short)((unsigned short*)pArg1->p28)[nLocal28];
            if (nLocal30 > nLocal27)
            {
                if (nLocal26 > 0)
                {
                    int nLocal31 = aLocal32[0];
                    while (nLocal26 < 4)
                    {
                        aLocal32[nLocal26] = nLocal31;
                        ++nLocal26;
                    }
                    if (nLocal24 == 1)
                    {
                        sub_00000001417E2A70((Object_1417E2A70_1*)pArg1, aLocal32, (Object_1417E2A70*)pLocal22, nLocal5);
                    }
                    else
                    {
                        if (nLocal24 == 2)
                        {
                            sub_00000001417E59A0((Object_1417E59A0_1*)pArg1, aLocal32, (Object_1417E59A0*)pLocal22, nLocal5);
                        }
                        else
                        {
                            sub_00000001417E8F90((Object_1417E8F90_1*)pArg1, aLocal32, (Object_1417E8F90*)pLocal22, nLocal5);
                        }
                    }
                }
                nLocal27 = nLocal30;
                aLocal32[0] = nLocal28;
                nLocal26 = 1;
            }
            else
            {
                aLocal32[nLocal26] = nLocal28;
                ++nLocal26;
                if (nLocal26 == 4)
                {
                    if (nLocal24 == 1)
                    {
                        sub_00000001417E2A70((Object_1417E2A70_1*)pArg1, aLocal32, (Object_1417E2A70*)pLocal22, nLocal5);
                    }
                    else
                    {
                        if (nLocal24 == 2)
                        {
                            sub_00000001417E59A0((Object_1417E59A0_1*)pArg1, aLocal32, (Object_1417E59A0*)pLocal22, nLocal5);
                        }
                        else
                        {
                            sub_00000001417E8F90((Object_1417E8F90_1*)pArg1, aLocal32, (Object_1417E8F90*)pLocal22, nLocal5);
                        }
                    }
                    nLocal26 = 0;
                }
            }
        }
        if (nLocal26 > 0)
        {
            int nLocal33 = aLocal32[0];
            while (nLocal26 < 4)
            {
                aLocal32[nLocal26] = nLocal33;
                ++nLocal26;
            }
            if (nLocal24 == 1)
            {
                sub_00000001417E2A70((Object_1417E2A70_1*)pArg1, aLocal32, (Object_1417E2A70*)pLocal22, nLocal5);
            }
            else
            {
                if (nLocal24 == 2)
                {
                    sub_00000001417E59A0((Object_1417E59A0_1*)pArg1, aLocal32, (Object_1417E59A0*)pLocal22, nLocal5);
                }
                else
                {
                    sub_00000001417E8F90((Object_1417E8F90_1*)pArg1, aLocal32, (Object_1417E8F90*)pLocal22, nLocal5);
                }
            }
        }
    }
    int nLocal34 = 0;
    for (; nLocal34 < sub_00000001418026D0(&pArg1->n240); ++nLocal34)
    {
        void* pLocal35 = &pArg1->n240;
        Object_1417E11D0_8* pLocal36 = (Object_1417E11D0_8*)sub_0000000141800430((Object_141800430*)pLocal35, nLocal34);
        Object_1417E11D0_6 tLocal37;
        tLocal37 = *(Object_1417E11D0_6*)pLocal36;
        Object_1417E11D0_6 tLocal38;
        tLocal38 = *(Object_1417E11D0_6*)(&pLocal36->n30);
        __m128 nLocal39 = sub_0000000141123A60(pLocal36->f80);
        __m128 nLocal40 = sub_0000000141123A60(pLocal36->f84);
        __m128 nLocal41 = sub_00000001414DCC20(nLocal5, nLocal40);
        __m128 nLocal42 = sub_00000001415566D0((Object_1415566D0*)(&tLocal38), pLocal36->n60);
        __m128 nLocal43 = sub_00000001414DD6D0(pLocal36->n70, g_0000000145FEB090);
        __m128 nLocal44 = sub_00000001414DD6D0(tLocal38.n10, nLocal43);
        int nLocal45 = pArg1->nE2;
        for (; nLocal45 < pArg1->nDC; ++nLocal45)
        {
            if (((float*)pArg1->p08)[nLocal45] == 0.0f)
            {
                continue;
            }
            __m128 nLocal46 = *((__m128*)pArg1->p108 + nLocal45);
            __m128 nLocal47 = sub_0000000141110BB0(nLocal46, nLocal42);
            __m128 nLocal48 = bcDot3(nLocal47, nLocal44);
            if (dmLTZ(nLocal48))
            {
                __m128 nLocal49 = sub_00000001418004B0(nLocal39);
                __m128 nLocal50 = sub_00000001414DCC20(nLocal49, nLocal48);
                __m128 nLocal51 = sub_00000001414DCC20(nLocal50, nLocal44);
                sub_0000000141801700((Object_141801700*)(&nLocal46), nLocal51);
                __m128 nLocal52 = sub_0000000141804730((Object_141804730*)(&tLocal38), nLocal46);
                __m128 nLocal53 = sub_00000001415566D0((Object_1415566D0*)(&tLocal37), nLocal52);
                __m128 nLocal54 = nLocal46;
                __m128 nLocal55 = sub_0000000141110BB0(nLocal54, nLocal53);
                __m128 nLocal56 = sub_0000000141110BB0(nLocal46, *((__m128*)pArg1->p110 + nLocal45));
                __m128 nLocal57 = sub_0000000141110BB0(nLocal56, nLocal55);
                __m128 nLocal58 = bcDot3(nLocal57, nLocal44);
                __m128 nLocal59 = sub_00000001414DCC20(nLocal58, nLocal44);
                __m128 nLocal60 = sub_0000000141110BB0(nLocal57, nLocal59);
                __m128 nLocal61 = sub_00000001413D5490(nLocal60);
                __m128 nLocal62 = sub_00000001414DCC20(nLocal41, nLocal50);
                if (dmGE(nLocal61, nLocal62))
                {
                    __m128 nLocal63 = g_0000000145FEB060;
                    __m128 nLocal64 = sub_0000000141804070(nLocal61);
                    __m128 nLocal65 = sub_00000001414DCC20(nLocal41, nLocal50);
                    __m128 nLocal66 = sub_00000001414DCC20(nLocal65, nLocal64);
                    __m128 nLocal67 = nLocal66;
                    __m128 nLocal68 = sub_0000000141123480(nLocal67, nLocal63);
                    __m128 nLocal69 = sub_00000001414DCC20(nLocal68, nLocal60);
                    nLocal60 = nLocal69;
                }
                sub_0000000141801750((Object_141801750*)(&nLocal46), nLocal60);
            }
            *((__m128*)pArg1->p108 + nLocal45) = nLocal46;
        }
    }
    int nLocal70 = 0;
    for (; nLocal70 < pArg1->nF8; ++nLocal70)
    {
        Object_1417E11D0_12* pLocal71 = (Object_1417E11D0_12*)((Object_1417E11D0_10*)pArg1->p180 + nLocal70);
        Object_1417E11D0_6 tLocal72;
        tLocal72 = *(Object_1417E11D0_6*)pLocal71;
        Object_1417E11D0_6 tLocal73;
        tLocal73 = *(Object_1417E11D0_6*)(&pLocal71->n30);
        __m128 nLocal74 = sub_0000000141123A60(pLocal71->f80);
        __m128 nLocal75 = sub_0000000141123A60(pLocal71->f84);
        __m128 nLocal76 = sub_00000001414DCC20(nLocal5, nLocal75);
        __m128 nLocal77 = sub_00000001415566D0((Object_1415566D0*)(&tLocal73), pLocal71->n60);
        __m128 nLocal78 = sub_00000001414DD6D0(pLocal71->n70, g_0000000145FEB090);
        __m128 nLocal79 = sub_00000001414DD6D0(tLocal73.n10, nLocal78);
        int nLocal80 = pArg1->nE2;
        for (; nLocal80 < pArg1->nDC; ++nLocal80)
        {
            if (((float*)pArg1->p08)[nLocal80] == 0.0f)
            {
                continue;
            }
            __m128 nLocal81 = *((__m128*)pArg1->p108 + nLocal80);
            __m128 nLocal82 = sub_0000000141110BB0(nLocal81, nLocal77);
            __m128 nLocal83 = bcDot3(nLocal82, nLocal79);
            if (dmLTZ(nLocal83))
            {
                __m128 nLocal84 = sub_00000001418004B0(nLocal74);
                __m128 nLocal85 = sub_00000001414DCC20(nLocal84, nLocal83);
                __m128 nLocal86 = sub_00000001414DCC20(nLocal85, nLocal79);
                sub_0000000141801700((Object_141801700*)(&nLocal81), nLocal86);
                __m128 nLocal87 = sub_0000000141804730((Object_141804730*)(&tLocal73), nLocal81);
                __m128 nLocal88 = sub_00000001415566D0((Object_1415566D0*)(&tLocal72), nLocal87);
                __m128 nLocal89 = nLocal81;
                __m128 nLocal90 = sub_0000000141110BB0(nLocal89, nLocal88);
                __m128 nLocal91 = sub_0000000141110BB0(nLocal81, *((__m128*)pArg1->p110 + nLocal80));
                __m128 nLocal92 = sub_0000000141110BB0(nLocal91, nLocal90);
                __m128 nLocal93 = bcDot3(nLocal92, nLocal79);
                __m128 nLocal94 = sub_00000001414DCC20(nLocal93, nLocal79);
                __m128 nLocal95 = sub_0000000141110BB0(nLocal92, nLocal94);
                __m128 nLocal96 = sub_00000001413D5490(nLocal95);
                __m128 nLocal97 = sub_00000001414DCC20(nLocal76, nLocal85);
                if (dmGE(nLocal96, nLocal97))
                {
                    __m128 nLocal98 = g_0000000145FEB060;
                    __m128 nLocal99 = sub_0000000141804070(nLocal96);
                    __m128 nLocal100 = sub_00000001414DCC20(nLocal76, nLocal85);
                    __m128 nLocal101 = sub_00000001414DCC20(nLocal100, nLocal99);
                    __m128 nLocal102 = nLocal101;
                    __m128 nLocal103 = sub_0000000141123480(nLocal102, nLocal98);
                    __m128 nLocal104 = sub_00000001414DCC20(nLocal103, nLocal95);
                    nLocal95 = nLocal104;
                }
                __m128 nLocal105 = sub_0000000141110BB0(nLocal81, nLocal95);
                *((__m128*)pArg1->p108 + nLocal80) = nLocal105;
            }
        }
    }
}
