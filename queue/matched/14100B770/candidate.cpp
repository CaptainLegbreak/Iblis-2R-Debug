// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14101D220;
struct Object_142EF5C00_1;
struct Object_142EF64C0;
struct Object_14100B770;
struct Object_14100B770_1;
struct Object_14100B770_2;
struct Object_14100B770_3;
struct Object_14100B770_4;
struct Object_14100B770_5;
struct alignas(8) Object_14100B770
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
    char _unk0x42[0x6];
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
};
struct Object_14100B770_1
{
    long long _unk0x00[6];
};
struct Object_14100B770_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
};
struct Object_14100B770_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0xE];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_14100B770_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14100B770_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

extern char g_00000001499F6188[];   // 0x00000001499F6188
extern void* g_000000014A96B478;   // 0x000000014A96B478
void* sub_000000014101D220(Object_14101D220*);   // 0x000000014101D220
void sub_0000000142EF5C00(Object_142EF5C00_1*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
void sub_0000000142EF64C0(Object_142EF64C0*, void*);   // 0x0000000142EF64C0

// 0x000000014100B770
void sub_000000014100B770(void* pArg1, Object_14100B770_5* pArg2, unsigned char nArg3, Object_14100B770_4* pArg4)
{
    Object_14100B770 tLocal1;
    tLocal1.p30 = 0;
    tLocal1.n38 = 15;
    tLocal1.n40 = 0;
    tLocal1.n41 = 0;
    tLocal1.p48 = 0;
    __stosb((unsigned char*)(&tLocal1.n50), 0, 16);
    *(Object_14100B770_1*)(&((Object_14100B770_2*)g_00000001499F6188)[0]) = *(Object_14100B770_1*)(&tLocal1.p30);
    Object_14100B770_3* pLocal2 = (Object_14100B770_3*)(&((Object_14100B770_2*)g_00000001499F6188)[0].n10);
    if (nArg3)
    {
        pLocal2->f10 = pArg4->f00;
        pLocal2->f14 = pArg4->f04;
        pLocal2->f18 = pArg4->f08;
        pLocal2->f1C = pArg4->f0C;
        pLocal2->n00 = 2;
        pLocal2->n01 = 1;
    }
    ((Object_14100B770_2*)g_00000001499F6188)[0].p00 = pArg2->p10;
    sub_000000014101D220((Object_14101D220*)(&tLocal1));
    tLocal1.n00 = 1;
    tLocal1.p08 = g_00000001499F6188;
    sub_0000000142EF5C00((Object_142EF5C00_1*)pArg1, pArg2->p00, 1, 9, -1);
    g_000000014A96B478 = pArg2;
    sub_0000000142EF64C0((Object_142EF64C0*)pArg1, &tLocal1);
}
