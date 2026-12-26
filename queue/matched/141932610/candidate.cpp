// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14110A000;
struct Object_1414E75F0;
struct Object_141803630;
struct Object_141803630_1;
struct Object_141907760_1;
struct Object_141932610;
struct Object_141932610_1;
struct Object_141932610_2;
struct Object_141932610_3;
struct Object_141932610_4;
struct Object_141932610_3;
struct Object_141932610_6;
struct Object_141932610_3;
struct Object_141932610_8;
struct Object_141932610_9;
struct Object_141932610_10;
struct Object_141932610_11;
struct Object_141932610_12;
struct Object_141932610_3;
struct Object_141932610_3;
struct Object_141932610
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_141932610_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141932610_1
{
    char _unk0x00[0xB0];
    Object_141932610_2 aB0[1];
};
struct Object_141932610_3
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
};
struct Object_141932610_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_141932610_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_141932610_8
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_141932610_9
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    __m128 n30;                         // 0x30
};
struct Object_141932610_10
{
    void* _unk0x00[2];
};
struct Object_141932610_11
{
    void* _unk0x00[2];
};
struct Object_141932610_12
{
    void* _unk0x00[2];
};
struct Interface_141932610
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
    virtual void vf10(void*, __m128, void*);
    virtual void vf11(__m128, __m128, void*);
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
Object_141932610_3 sub_0000000141803630(Object_141803630*, Object_141803630_1*);   // 0x0000000141803630
// iblis: differs it hands back a struct
unsigned char sub_0000000141907760(Object_141907760_1*, __m128);   // 0x0000000141907760
// iblis: differs a struct is passed by value
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

// 0x0000000141932610
void sub_0000000141932610(Object_141932610_9* pArg1, Object_141932610* pArg2, Object_141932610_1* pArg3, Object_141932610_8* pArg4)
{
    void* pLocal1 = &pArg2->n5F8;
    Object_141932610_4* pLocal2 = (Object_141932610_4*)sub_0000000141907820(pLocal1, pArg3->aB0[0].n00);
    void* pLocal3 = &pArg2->n5F8;
    Object_141932610_6* pLocal4 = (Object_141932610_6*)sub_0000000141907820(pLocal3, pArg3->aB0[1].n00);
    Object_141932610_3 tLocal5;
    tLocal5 = *(Object_141932610_3*)(&pLocal2->n10);
    Object_141932610_3 tLocal6;
    tLocal6 = *(Object_141932610_3*)(&pLocal4->n10);
    tLocal5 = sub_0000000141803630((Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal5));
    tLocal6 = sub_0000000141803630((Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal6));
    void* pLocal7 = pArg4;
    if (!sub_0000000141907760((Object_141907760_1*)pLocal7, tLocal5.n00))
    {
        void* pLocal8 = pArg4;
        if (!sub_0000000141907760((Object_141907760_1*)pLocal8, tLocal6.n00))
        {
            return;
        }
    }
    __m128 nLocal9 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), pArg1->n10);
    __m128 nLocal10 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal6), pArg1->n30);
    __m128 nLocal11 = pLocal2->n50;
    __m128 nLocal12 = pLocal4->n50;
    __m128 nLocal13 = sub_00000001414E75F0((Object_1414E75F0*)(&pArg4->n50), nLocal11);
    nLocal11 = nLocal13;
    __m128 nLocal14 = sub_00000001414E75F0((Object_1414E75F0*)(&pArg4->n50), nLocal12);
    nLocal12 = nLocal14;
    Object_141932610_10 tLocal15;
    sub_000000014110A000((Object_14110A000*)(&tLocal15), 0.5f, 0.800000012f, 0.800000012f);
    Object_141932610_11 tLocal16;
    sub_000000014110A000((Object_14110A000*)(&tLocal16), 0.800000012f, 0.5f, 0.800000012f);
    Object_141932610_12 tLocal17;
    sub_000000014110A000((Object_14110A000*)(&tLocal17), 0.800000012f, 0.800000012f, 0.5f);
    ((Interface_141932610*)pArg4->p28)->vf11(nLocal11, nLocal9, &tLocal15);
    ((Interface_141932610*)pArg4->p28)->vf11(nLocal12, nLocal10, &tLocal16);
    ((Interface_141932610*)pArg4->p28)->vf11(nLocal9, nLocal10, &tLocal17);
    Object_141932610_3 tLocal18 = sub_0000000141803630((Object_141803630*)(&tLocal5), (Object_141803630_1*)(&pArg1->n10));
    Object_141932610_3 tLocal19 = sub_0000000141803630((Object_141803630*)(&tLocal6), (Object_141803630_1*)(&pArg1->n30));
    __m128 nLocal20 = bcVecSet(0.0250000004f, 0.0500000007f, 0.075000003f, 0.0f);
    ((Interface_141932610*)pArg4->p28)->vf10(&tLocal18, nLocal20, &tLocal15);
    ((Interface_141932610*)pArg4->p28)->vf10(&tLocal19, nLocal20, &tLocal16);
}
