// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110A000;
struct Object_1414C2E60;
struct Object_1414E75F0;
struct Object_141814F40;
struct Object_141814F40_4;
struct Object_141814F40_5;
struct Object_141814F40_9;
struct Object_141824F10;
struct Object_1418250F0;
struct Object_14182FD00;
struct Object_141832910;
struct Object_141834610;
struct Object_141834680;
struct Object_14183F920;
struct Object_14183F920_1;
struct Object_14183F920_2;
struct Object_14180D260;
struct Object_14180D260_1;
struct Object_14180D260_2;
struct Object_14180D260_3;
struct Object_14180D260_4;
struct Object_14180D260_5;
struct Object_14180D260_6;
struct Object_14180D260_7;
struct Object_14180D260_8;
struct Object_14180D260_9;
struct Object_14180D260_10;
struct Object_14180D260_11;
struct Object_14180D260_12;
struct Object_14180D260_13;
struct Object_14180D260_14;
struct Object_14180D260_14;
struct Object_14180D260_16;
struct Object_14180D260_17;
struct Object_14180D260_18;
struct Object_14180D260_19;
struct Object_14180D260_20;
struct Object_14180D260
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x17];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x17];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x1E7];
    void* p810;                         // 0x810
    char _unk0x818[0x4];
    int n81C;                           // 0x81C
    int n820;                           // 0x820
};
struct Object_14180D260_1
{
    long long _unk0x00[340];
};
struct Object_14180D260_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x38];
    unsigned short n58;                 // 0x58
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0xC];
    void* p68;                          // 0x68
    char _unk0x70[0x10];
    unsigned char n80;                  // 0x80
};
struct Object_14180D260_3
{
    void* _unk0x00[2];
};
struct Object_14180D260_4
{
    void* _unk0x00[2];
};
struct Object_14180D260_5
{
    void* _unk0x00[2];
};
struct Object_14180D260_6
{
    void* _unk0x00[2];
};
struct Object_14180D260_7
{
    void* _unk0x00[2];
};
struct Object_14180D260_8
{
    void* _unk0x00[5];
    void* p28;                          // 0x28
    void* _unk0x30[8];
};
struct Object_14180D260_9
{
    void* p00;                          // 0x00
};
struct Object_14180D260_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    void* p40;                          // 0x40
    int n48;                            // 0x48
};
struct Object_14180D260_11
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x44];
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    char _unk0x84[0xC];
    unsigned short n90;                 // 0x90
};
struct Object_14180D260_12
{
    char _unk0x00[0x19C];
    unsigned char n19C;                 // 0x19C
};
struct Object_14180D260_13
{
    char _unk0x00[0x37];
    unsigned char n37;                  // 0x37
};
struct Object_14180D260_14
{
    long long _unk0x00[4];
};
struct Object_14180D260_16
{
    void* _unk0x00[2];
};
struct Object_14180D260_17
{
    void* _unk0x00[2];
};
struct Object_14180D260_18
{
    void* _unk0x00[2];
};
struct Object_14180D260_19
{
    void* _unk0x00[2];
};
struct Object_14180D260_20
{
    void* _unk0x00[2];
};
struct Interface_14180D260
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(__m128, __m128, void*);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(__m128, float, void*);
    virtual void vf16(__m128, void*, void*, ...);
};
struct Interface_14180D260_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(__m128, void*, void*, ...);
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
struct Object_1418252D0
{
    void* sub_00000001418252D0(int);   // 0x00000001418252D0
    void* _unk0x00[1];
};
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001414C2E60(Object_1414C2E60*);   // 0x00000001414C2E60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
void sub_0000000141814F40(Object_141814F40_5*, Object_141814F40_9*, Object_141814F40_4*, void*, Object_141814F40*);   // 0x0000000141814F40
void* sub_0000000141824F10(Object_141824F10*, int);   // 0x0000000141824F10
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_000000014182FD00(Object_14182FD00*);   // 0x000000014182FD00
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void sub_0000000141834610(Object_141834610*, float, float, float);   // 0x0000000141834610
void sub_0000000141834680(Object_141834680*, float, float, float, float);   // 0x0000000141834680
void* sub_000000014183F920(Object_14183F920*, Object_14183F920_2*, Object_14183F920_1*);   // 0x000000014183F920

// 0x000000014180D260
void sub_000000014180D260(Object_14180D260* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1->n81C || !pArg1->p810)
    {
        return;
    }
    int nLocal1 = (pArg1->n820 + nArg3) % pArg1->n81C;
    Object_14180D260_2* pLocal2 = (Object_14180D260_2*)((Object_14180D260_1*)pArg1->p810 + nLocal1);
    Object_14180D260_3 tLocal3;
    ((Interface_14180D260*)pArg2)->vf11(pLocal2->n00, pLocal2->n10, sub_000000014110A000((Object_14110A000*)(&tLocal3), 0.800000012f, 0.800000012f, 0.800000012f));
    Object_14180D260_4 tLocal4;
    ((Interface_14180D260*)pArg2)->vf15(pLocal2->n00, 5.0f, sub_000000014110A000((Object_14110A000*)(&tLocal4), 0.0f, 1.0f, 0.0f));
    Object_14180D260_5 tLocal5;
    ((Interface_14180D260*)pArg2)->vf15(pLocal2->n10, 5.0f, sub_000000014110A000((Object_14110A000*)(&tLocal5), 1.0f, 0.0f, 0.0f));
    unsigned short nLocal6 = pLocal2->n58;
    unsigned short nLocal7 = pLocal2->n5A;
    if (pLocal2->p68)
    {
        Object_14180D260_6 tLocal8;
        ((Interface_14180D260*)pArg2)->vf16(pLocal2->n00, sub_000000014110A000((Object_14110A000*)(&tLocal8), 0.899999976f, 0.899999976f, 0.899999976f), (void*)"%s c: %#X, m: %#X", pLocal2->p68, (unsigned short)nLocal6, nLocal7);
    }
    else
    {
        Object_14180D260_7 tLocal9;
        ((Interface_14180D260_1*)pArg2)->vf16(pLocal2->n00, sub_000000014110A000((Object_14110A000*)(&tLocal9), 0.899999976f, 0.899999976f, 0.899999976f), (void*)"c: %#X, m: %#X", (unsigned short)nLocal6, nLocal7);
    }
    Object_14180D260_8 tLocal10;
    sub_00000001414C2E60((Object_1414C2E60*)(&tLocal10));
    tLocal10.p28 = pArg2;
    int nLocal11 = 0;
    for (; nLocal11 < sub_000000014182FD00((Object_14182FD00*)(&pLocal2->n80)); ++nLocal11)
    {
        void* pLocal12 = &pLocal2->n80;
        Object_14180D260_10* pLocal13 = (Object_14180D260_10*)sub_0000000141824F10((Object_141824F10*)pLocal12, nLocal11);
        Object_14180D260_9 tLocal14;
        tLocal14.p00 = pLocal13->p40;
        void* pLocal15 = &pArg1->n628;
        if (!sub_0000000141832910((Object_141832910*)pLocal15, *(int*)((char*)&tLocal14 + 0)))
        {
            continue;
        }
        void* pLocal16 = &pArg1->n628;
        Object_14180D260_11* pLocal17 = (Object_14180D260_11*)sub_00000001418250F0((Object_1418250F0*)pLocal16, *(int*)((char*)&tLocal14 + 0));
        if (pLocal17->n90 != *(unsigned short*)((char*)&tLocal14 + 4))
        {
            continue;
        }
        void* pLocal18 = 0;
        if (pLocal17->n38 == 1)
        {
            void* pLocal19 = &pArg1->n5F8;
            pLocal18 = &((Object_14180D260_12*)((Object_141824F90*)pLocal19)->sub_0000000141824F90(pLocal17->n38))->n19C;
        }
        else
        {
            void* pLocal20 = &pArg1->n610;
            pLocal18 = &((Object_14180D260_13*)((Object_1418252D0*)pLocal20)->sub_00000001418252D0(pLocal17->n38))->n37;
        }
        unsigned short nLocal21 = pLocal17->n80;
        unsigned short nLocal22 = pLocal17->n82;
        Object_14180D260_14 tLocal23;
        tLocal23 = *(Object_14180D260_14*)pLocal13;
        __m128 nLocal24;
        sub_000000014183F920((Object_14183F920*)pLocal17, (Object_14183F920_2*)(&nLocal24), (Object_14183F920_1*)pArg1);
        __m128 nLocal25 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal23), nLocal24);
        if (pLocal18)
        {
            Object_14180D260_16 tLocal26;
            ((Interface_14180D260*)pArg2)->vf16(nLocal25, sub_000000014110A000((Object_14110A000*)(&tLocal26), 0.899999976f, 0.899999976f, 0.899999976f), (void*)"%s c: %#X, m: %#X", pLocal18, (unsigned short)nLocal21, nLocal22);
        }
        else
        {
            Object_14180D260_17 tLocal27;
            ((Interface_14180D260_1*)pArg2)->vf16(nLocal25, sub_000000014110A000((Object_14110A000*)(&tLocal27), 0.899999976f, 0.899999976f, 0.899999976f), (void*)"c: %#X, m: %#X", (unsigned short)nLocal21, nLocal22);
        }
        Object_14180D260_18 tLocal28;
        sub_000000014110A000((Object_14110A000*)(&tLocal28), 0.699999988f, 0.699999988f, 0.699999988f);
        if (pLocal13->n48 == 1)
        {
            sub_0000000141834610((Object_141834610*)(&tLocal28), 0.300000012f, 0.899999976f, 0.300000012f);
            Object_14180D260_19 tLocal29;
            ((Interface_14180D260*)pArg2)->vf15(pLocal13->n30, 4.0f, sub_000000014110A000((Object_14110A000*)(&tLocal29), 0.899999976f, 0.899999976f, 0.899999976f));
            Object_14180D260_20 tLocal30;
            ((Interface_14180D260*)pArg2)->vf11(pLocal13->n30, sub_0000000141110BF0(pLocal13->n30, sub_00000001414DCC20(sub_0000000141123A60(0.100000001f), pLocal13->n20)), sub_000000014110A000((Object_14110A000*)(&tLocal30), 0.899999976f, 0.899999976f, 0.899999976f));
        }
        else
        {
            if (!pLocal13->n48)
            {
                sub_0000000141834680((Object_141834680*)(&tLocal28), 0.800000012f, 0.400000006f, 0.400000006f, 0.5f);
            }
        }
        sub_0000000141814F40((Object_141814F40_5*)pArg1, (Object_141814F40_9*)(&tLocal10), (Object_141814F40_4*)pLocal17, &pLocal13->n00, (Object_141814F40*)(&tLocal28));
    }
}
