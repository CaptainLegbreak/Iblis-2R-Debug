// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1413D3C60;
struct Object_1412304E0;
struct Object_1412304E0_1;
struct Object_1412304E0_2;
struct Object_1412304E0_3;
struct Object_1412304E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
};
struct Object_1412304E0_1
{
    long long _unk0x00[1];
};
struct alignas(8) Object_1412304E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x83];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x83];
    unsigned char n124;                 // 0x124
    char _unk0x125[0x83];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x83];
    unsigned char n22C;                 // 0x22C
    char _unk0x22D[0x83];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x83];
    unsigned char n334;                 // 0x334
    char _unk0x335[0x83];
    unsigned char n3B8;                 // 0x3B8
    char _unk0x3B9[0x83];
    int n43C;                           // 0x43C
    int n440;                           // 0x440
    int n444;                           // 0x444
    int n448;                           // 0x448
    int n44C;                           // 0x44C
    int n450;                           // 0x450
    int n454;                           // 0x454
    int n458;                           // 0x458
    int n45C;                           // 0x45C
    int n460;                           // 0x460
    int n464;                           // 0x464
    int n468;                           // 0x468
    int n46C;                           // 0x46C
    char _unk0x470[0x8];
};
struct Object_1412304E0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000140535610(void*);   // 0x0000000140535610
float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D3C60(Object_1413D3C60*);   // 0x00000001413D3C60
void* sub_00000001413F5EF0(void*, void*);   // 0x00000001413F5EF0

// 0x00000001412304E0
void* sub_00000001412304E0(Object_1412304E0_3* pArg1, int nArg2)
{
    Object_1412304E0 tLocal1;
    tLocal1.n00 = 1;
    tLocal1.f04 = 0.0f;
    tLocal1.f08 = 0.0f;
    tLocal1.f0C = 0.0f;
    tLocal1.f10 = 180.0f;
    tLocal1.f14 = 1080.0f;
    tLocal1.f18 = 180.0f;
    tLocal1.f1C = 1080.0f;
    tLocal1.f20 = 30.0f;
    tLocal1.f24 = 1080.0f;
    tLocal1.f28 = 30.0f;
    tLocal1.f2C = 1080.0f;
    tLocal1.f30 = 30.0f;
    tLocal1.f34 = 0.400000006f;
    tLocal1.f38 = 90.0f;
    tLocal1.f3C = 120.0f;
    tLocal1.f40 = 0.100000001f;
    tLocal1.f44 = 0.200000003f;
    tLocal1.f48 = 0.25f;
    tLocal1.f4C = 0.100000001f;
    tLocal1.f50 = 30.0f;
    tLocal1.f54 = 0.25f;
    tLocal1.f58 = 0.25f;
    Object_1412304E0_1 tLocal2;
    sub_0000000140535610(&tLocal2);
    Object_1412304E0_2 tLocal3;
    sub_0000000140535610(&tLocal3);
    tLocal3.n08 = 0;
    tLocal3.f0C = 0.0340000018f;
    sub_0000000140535610(&tLocal3.n10);
    tLocal3.n18 = 0;
    __stosb((unsigned char*)(&tLocal3.n1C), 0, 132);
    sub_0000000141061040(&tLocal3.n1C);
    __stosb((unsigned char*)(&tLocal3.nA0), 0, 132);
    sub_0000000141061040(&tLocal3.nA0);
    __stosb((unsigned char*)(&tLocal3.n124), 0, 132);
    sub_0000000141061040(&tLocal3.n124);
    __stosb((unsigned char*)(&tLocal3.n1A8), 0, 132);
    sub_0000000141061040(&tLocal3.n1A8);
    __stosb((unsigned char*)(&tLocal3.n22C), 0, 132);
    sub_0000000141061040(&tLocal3.n22C);
    __stosb((unsigned char*)(&tLocal3.n2B0), 0, 132);
    sub_0000000141061040(&tLocal3.n2B0);
    __stosb((unsigned char*)(&tLocal3.n334), 0, 132);
    sub_0000000141061040(&tLocal3.n334);
    __stosb((unsigned char*)(&tLocal3.n3B8), 0, 132);
    sub_0000000141061040(&tLocal3.n3B8);
    tLocal3.n43C = -1;
    tLocal3.n440 = -1;
    tLocal3.n444 = -1;
    tLocal3.n448 = -1;
    tLocal3.n44C = -1;
    tLocal3.n450 = -1;
    tLocal3.n454 = -1;
    tLocal3.n458 = -1;
    tLocal3.n45C = -1;
    tLocal3.n460 = -1;
    tLocal3.n464 = -1;
    tLocal3.n468 = -1;
    tLocal3.n46C = -1;
    void* pLocal4 = &pArg1->n48;
    sub_00000001413F5EF0(pLocal4, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D3C60((Object_1413D3C60*)(&pArg1->n48));
}
