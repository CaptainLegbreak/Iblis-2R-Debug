// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_142C934E0 Object_142C934E0;
typedef struct Object_142C934E0_1 Object_142C934E0_1;
typedef struct Object_142C934E0_2 Object_142C934E0_2;
struct Object_142C934E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x3F];
    int n160;                           // 0x160
    float f164;                         // 0x164
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    float f178;                         // 0x178
    float f17C;                         // 0x17C
    float f180;                         // 0x180
    unsigned char n184;                 // 0x184
    char _unk0x185[0xB];
    int n190;                           // 0x190
    float f194;                         // 0x194
    char _unk0x198[0x8];
    __m128 n1A0;                        // 0x1A0
    __m128 n1B0;                        // 0x1B0
    __m128 n1C0;                        // 0x1C0
    __m128 n1D0;                        // 0x1D0
    int n1E0;                           // 0x1E0
    int n1E4;                           // 0x1E4
    int n1E8;                           // 0x1E8
    char _unk0x1EC[0x44];
    unsigned char n230;                 // 0x230
    char _unk0x231[0x3F];
    unsigned char n270;                 // 0x270
};
struct Object_142C934E0_1
{
    long long _unk0x00[8];
};
struct Object_142C934E0_2
{
    int _unk0x00[3];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_0000000142C8A660(void*);   // 0x0000000142C8A660

extern Object_142C934E0_2 g_000000014797B3A8;   // 0x000000014797B3A8
// iblis: differs the types here are placeholders, and the code is the same
extern Object_142C934E0_1 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142C934E0
void* sub_0000000142C934E0(Object_142C934E0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->f04 = 1.0f;
    pArg1->f08 = 1.0f;
    pArg1->f0C = 0.0f;
    pArg1->n10 = 0;
    *(Object_142C934E0_1*)(&pArg1->n20) = g_000000014826EF50;
    *(Object_142C934E0_1*)(&pArg1->n60) = g_000000014826EF50;
    *(Object_142C934E0_1*)(&pArg1->nA0) = g_000000014826EF50;
    *(Object_142C934E0_1*)(&pArg1->nE0) = g_000000014826EF50;
    *(Object_142C934E0_1*)(&pArg1->n120) = g_000000014826EF50;
    pArg1->n160 = 3;
    pArg1->f164 = 50.0f;
    pArg1->f168 = 300.0f;
    pArg1->f16C = 200.0f;
    pArg1->f170 = 200.0f;
    pArg1->f174 = 1.5f;
    pArg1->f178 = 0.0f;
    pArg1->f17C = 0.0f;
    pArg1->f180 = 0.0f;
    *(Object_142C934E0_2*)(&pArg1->n184) = g_000000014797B3A8;
    pArg1->n190 = 1;
    pArg1->f194 = 0.0f;
    pArg1->n1A0 = bcVecSet(0.5f, 0.0f, 0.0f, 0.0f);
    pArg1->n1B0 = bcVecSet(0.0f, -0.5f, 0.0f, 0.0f);
    pArg1->n1C0 = bcVecSet(0.0f, 0.0f, 1.0f, 0.0f);
    pArg1->n1D0 = bcVecSet(0.5f, 0.5f, 0.0f, 1.0f);
    pArg1->n1E0 = 0;
    pArg1->n1E4 = 1;
    pArg1->n1E8 = pArg1->n1E0;
    __stosb((unsigned char*)(&pArg1->n230), 0, 64);
    sub_0000000142C8A660(&pArg1->n270);
    return pArg1;
}
