// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140FFD000;
struct Object_141000A70_1;
struct Object_141008870;
struct Object_14101B870;
struct Object_141001BE0;
struct Object_141001BE0_1;
struct Object_141001BE0_1;
struct Object_141001BE0_1;
struct Object_141001BE0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
    int n70;                            // 0x70
    char _unk0x74[0xC];
    int n80;                            // 0x80
    char _unk0x84[0xC];
};
struct Object_141001BE0_1
{
    void* _unk0x00[2];
};

extern Object_141000A70_1 g_000000014A96BAE8[];   // 0x000000014A96BAE8
void* sub_0000000140FFD000(Object_140FFD000*, int);   // 0x0000000140FFD000
void sub_0000000141008870(Object_141001BE0_1, float, float, float);   // 0x0000000141008870
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000141009990(int);   // 0x0000000141009990
float sub_0000000141009A20(int);   // 0x0000000141009A20
void sub_000000014100D1F0(void*, int, int, void*, void*, unsigned char);   // 0x000000014100D1F0
void* sub_000000014101B870(Object_14101B870*);   // 0x000000014101B870

// 0x0000000141001BE0
void sub_0000000141001BE0(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    float fLocal1 = sub_0000000141009A20(0);
    int nLocal2 = sub_0000000141009990(0);
    Object_141001BE0 tLocal3;
    sub_000000014101B870((Object_14101B870*)(&tLocal3.n30));
    tLocal3.n70 = nLocal2;
    tLocal3.n80 = 1;
    *(Object_141001BE0_1*)(&tLocal3.n10) = *(Object_141001BE0_1*)sub_0000000140FFD000((Object_140FFD000*)(&tLocal3), ((int*)g_000000014A96BAE8)[(unsigned int)nArg4]);
    tLocal3.f1C = fLocal1;
    sub_0000000141008870(*(Object_141001BE0_1*)(&tLocal3.n10), 1.0f, 2.20000005f, 1.0f);
    sub_000000014100D1F0(pArg1, nArg2, nArg3, 0, &tLocal3.n30, 0);
    __stosb((unsigned char*)(&tLocal3.n20), 0, 16);
    sub_0000000141008870(*(Object_141001BE0_1*)(&tLocal3.n20), 0.0f, 2.20000005f, 1.0f);
}
