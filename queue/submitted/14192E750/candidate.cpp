// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14192E750;
struct Object_14192E750_1;
struct Object_14192E750_2;
struct Object_14192E750_3;
struct Object_14192E750
{
    long long _unk0x00[4];
};
struct Object_14192E750_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
};
struct Object_14192E750_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x10];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    __m128 n120;                        // 0x120
    unsigned char n130;                 // 0x130
    char _unk0x131[0x3F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x3F];
    __m128 n1B0;                        // 0x1B0
    __m128 n1C0;                        // 0x1C0
    __m128 n1D0;                        // 0x1D0
    __m128 n1E0;                        // 0x1E0
    float f1F0;                         // 0x1F0
    float f1F4;                         // 0x1F4
    float f1F8;                         // 0x1F8
    float f1FC;                         // 0x1FC
};
struct Object_14192E750_3
{
    long long _unk0x00[8];
};

extern __m128 g_00000001460019C0;   // 0x00000001460019C0

extern Object_14192E750_3 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014192E750
void sub_000000014192E750(Object_14192E750_2* pArg1, Object_14192E750_1* pArg2)
{
    *(Object_14192E750*)(&pArg1->n10) = *(Object_14192E750*)(&pArg2->n20);
    *(Object_14192E750*)(&pArg1->n30) = *(Object_14192E750*)(&pArg2->n40);
    pArg1->n50 = g_00000001460019C0;
    pArg1->n60 = g_00000001460019C0;
    *(Object_14192E750_3*)(&pArg1->n70) = g_000000014826EF10;
    pArg1->nB0 = g_00000001460019C0;
    pArg1->nC0 = g_00000001460019C0;
    *(Object_14192E750_3*)(&pArg1->nE0) = g_000000014826EF10;
    pArg1->n120 = g_00000001460019C0;
    *(Object_14192E750_3*)(&pArg1->n130) = g_000000014826EF10;
    *(Object_14192E750_3*)(&pArg1->n170) = g_000000014826EF10;
    pArg1->n1B0 = g_00000001460019C0;
    pArg1->n1C0 = g_00000001460019C0;
    pArg1->n1D0 = g_00000001460019C0;
    pArg1->n1E0 = g_00000001460019C0;
    pArg1->f1F0 = pArg2->f60;
    pArg1->f1F4 = pArg2->f68;
    pArg1->f1F8 = pArg2->f64;
    pArg1->f1FC = pArg2->f6C;
}
