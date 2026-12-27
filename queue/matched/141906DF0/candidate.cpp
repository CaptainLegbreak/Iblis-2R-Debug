// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_14110A000;
struct Object_141907760;
struct Object_141907760_1;
struct Object_141906DF0;
struct Object_141906DF0_1;
struct Object_141906DF0_2;
struct Object_141906DF0_3;
struct Object_141906DF0_4;
struct Object_141906DF0_5;
struct Object_141906DF0_6;
struct Object_141906DF0_7;
struct Object_141906DF0_8;
struct Object_141906DF0_3;
struct Object_141906DF0_10;
struct Object_141906DF0_3;
struct Object_141906DF0_12;
struct Object_141906DF0_13;
struct Object_141906DF0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_141906DF0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141906DF0_1
{
    char _unk0x00[0xB0];
    Object_141906DF0_2 aB0[1];
};
struct Object_141906DF0_3
{
    long long _unk0x00[4];
};
struct Object_141906DF0_4
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_141906DF0_5
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
};
struct Object_141906DF0_6
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
};
struct Object_141906DF0_7
{
    void* _unk0x00[4];
};
struct Object_141906DF0_8
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_141906DF0_10
{
    void* _unk0x00[4];
};
struct Object_141906DF0_12
{
    void* _unk0x00[2];
};
struct Object_141906DF0_13
{
    void* _unk0x00[2];
};
struct Interface_141906DF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, float, void*);
};

void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
void* sub_0000000141803630(void*, void*, void*);   // 0x0000000141803630
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000141907760(Object_141907760_1*, Object_141907760*);   // 0x0000000141907760
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

extern Object_141906DF0_3 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141906DF0
void sub_0000000141906DF0(void* pArg1, Object_141906DF0* pArg2, Object_141906DF0_1* pArg3, Object_141906DF0_8* pArg4)
{
    void* pLocal1 = &pArg2->n5F8;
    Object_141906DF0_5* pLocal2 = (Object_141906DF0_5*)sub_0000000141907820(pLocal1, pArg3->aB0[0].n00);
    void* pLocal3 = &pArg2->n5F8;
    Object_141906DF0_6* pLocal4 = (Object_141906DF0_6*)sub_0000000141907820(pLocal3, pArg3->aB0[1].n00);
    Object_141906DF0_4 tLocal5;
    *(Object_141906DF0_3*)(&tLocal5) = g_000000014826EEC0;
    *(Object_141906DF0_3*)(&tLocal5.n20) = g_000000014826EEC0;
    tLocal5.n00 = pLocal2->n50;
    tLocal5.n20 = pLocal4->n50;
    Object_141906DF0_7 tLocal6;
    Object_141906DF0_3 tLocal7;
    tLocal7 = *(Object_141906DF0_3*)sub_0000000141803630(&tLocal6, &pArg4->n50, &tLocal5);
    *(Object_141906DF0_3*)(&tLocal5) = tLocal7;
    Object_141906DF0_10 tLocal8;
    Object_141906DF0_3 tLocal9;
    tLocal9 = *(Object_141906DF0_3*)sub_0000000141803630(&tLocal8, &pArg4->n50, &tLocal5.n20);
    *(Object_141906DF0_3*)(&tLocal5.n20) = tLocal9;
    void* pLocal10 = pArg4;
    __m128 nLocal11 = tLocal5.n00;
    if (!sub_0000000141907760((Object_141907760_1*)pLocal10, (Object_141907760*)(&nLocal11)))
    {
        void* pLocal12 = pArg4;
        __m128 nLocal13 = tLocal5.n20;
        if (!sub_0000000141907760((Object_141907760_1*)pLocal12, (Object_141907760*)(&nLocal13)))
        {
            return;
        }
    }
    Object_141906DF0_12 tLocal14;
    sub_000000014110A000((Object_14110A000*)(&tLocal14), 0.5f, 0.800000012f, 0.800000012f);
    Object_141906DF0_13 tLocal15;
    sub_000000014110A000((Object_14110A000*)(&tLocal15), 0.800000012f, 0.5f, 0.800000012f);
    ((Interface_141906DF0*)pArg4->p28)->vf6(&tLocal5, 0.0500000007f, &tLocal14);
    ((Interface_141906DF0*)pArg4->p28)->vf6(&tLocal5.n20, 0.0500000007f, &tLocal15);
}
