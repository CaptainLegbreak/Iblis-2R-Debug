// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14110A000;
struct Object_141837A20;
struct Object_141837A20_1;
struct Object_141837A20_2;
struct Object_141837A20_3;
struct Object_141837A20_4;
struct Object_141837A20_5;
struct Object_141837A20_6;
struct Object_141837A20_7;
struct Object_141837A20_8;
struct Object_141837A20
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x14];
    float f34;                          // 0x34
    float f38;                          // 0x38
    char _unk0x3C[0x8];
    float f44;                          // 0x44
    int n48;                            // 0x48
};
struct Object_141837A20_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141837A20_2
{
    void* _unk0x00[2];
};
struct Object_141837A20_3
{
    void* _unk0x00[2];
};
struct Object_141837A20_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141837A20_5
{
    void* _unk0x00[2];
};
struct Object_141837A20_6
{
    void* _unk0x00[2];
};
struct Object_141837A20_7
{
    void* _unk0x00[2];
};
struct Object_141837A20_8
{
    void* _unk0x00[2];
};
struct Interface_141837A20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(__m128, __m128, float, float, void*);
    virtual void vf5(void*, __m128, float, void*);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(__m128, __m128, void*);
};

extern __m128 g_0000000145FF0D30;   // 0x0000000145FF0D30
extern __m128 g_0000000145FF0D80;   // 0x0000000145FF0D80
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
void sub_0000000141800270(void*, float, float, float, float);   // 0x0000000141800270
// iblis: differs its result is read at the size this caller uses
extern "C" float sinf(float);
extern "C" float cosf(float);

// 0x0000000141837A20
void sub_0000000141837A20(Object_141837A20* pArg1, void* pArg2)
{
    if (pArg1->n48 == 2)
    {
        Object_141837A20_1 tLocal1;
        tLocal1.n00 = pArg1->n10;
        tLocal1.n10 = g_0000000145FF0D80;
        __m128 nLocal2 = g_0000000145FF0D30;
        Object_141837A20_2 tLocal3;
        sub_0000000141800270(&tLocal3, 1.0f, 1.0f, 0.0f, 0.5f);
        ((Interface_141837A20*)pArg2)->vf5(&tLocal1, nLocal2, pArg1->f34, &tLocal3);
        if (pArg1->f38 > 0.0f)
        {
            Object_141837A20_3 tLocal4;
            sub_0000000141800270(&tLocal4, 0.0f, 1.0f, 0.0f, 0.5f);
            ((Interface_141837A20*)pArg2)->vf5(&tLocal1, nLocal2, pArg1->f34 + pArg1->f38, &tLocal4);
        }
        return;
    }
    if (pArg1->n48 == 1)
    {
        Object_141837A20_4 tLocal5;
        tLocal5.n00 = pArg1->n10;
        tLocal5.n10 = g_0000000145FF0D80;
        __m128 nLocal6 = g_0000000145FF0D30;
        Object_141837A20_5 tLocal7;
        sub_0000000141800270(&tLocal7, 1.0f, 1.0f, 0.0f, 0.5f);
        ((Interface_141837A20*)pArg2)->vf5(&tLocal5, nLocal6, pArg1->f34, &tLocal7);
        if (pArg1->f38 > 0.0f)
        {
            Object_141837A20_6 tLocal8;
            sub_0000000141800270(&tLocal8, 0.0f, 1.0f, 0.0f, 0.5f);
            ((Interface_141837A20*)pArg2)->vf5(&tLocal5, nLocal6, pArg1->f34 + pArg1->f38, &tLocal8);
        }
        float fLocal9 = 1.5f * (pArg1->f34 + pArg1->f38);
        Object_141837A20_7 tLocal10;
        sub_000000014110A000((Object_14110A000*)(&tLocal10), 1.0f, 1.0f, 1.0f);
        ((Interface_141837A20*)pArg2)->vf11(pArg1->n10, sub_0000000141110BF0(pArg1->n10, sub_00000001414DCC20(sub_0000000141123A60(fLocal9), pArg1->n00)), &tLocal10);
        return;
    }
    if (pArg1->n48 == 3)
    {
        Object_141837A20_8 tLocal11;
        sub_0000000141800270(&tLocal11, 1.0f, 1.0f, 0.0f, 0.5f);
        float fLocal12 = pArg1->f34 * cosf(0.5f * pArg1->f44);
        float fLocal13 = pArg1->f34 * sinf(0.5f * pArg1->f44);
        ((Interface_141837A20*)pArg2)->vf4(pArg1->n10, pArg1->n00, fLocal13, fLocal12, &tLocal11);
    }
}
