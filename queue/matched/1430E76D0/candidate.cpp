// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1430E76D0;
struct Object_1430E76D0_1;
struct Object_1430E76D0_2;
struct Object_1430E76D0_3;
struct Object_1430E76D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x807];
    __m128 n810;                        // 0x810
    __m128 n820;                        // 0x820
    __m128 n830;                        // 0x830
    float f840;                         // 0x840
    float f844;                         // 0x844
    float f848;                         // 0x848
    float f84C;                         // 0x84C
    float f850;                         // 0x850
    float f854;                         // 0x854
    float f858;                         // 0x858
    float f85C;                         // 0x85C
    float f860;                         // 0x860
    float f864;                         // 0x864
    float f868;                         // 0x868
    char _unk0x86C[0x14];
    unsigned char n880;                 // 0x880
    char _unk0x881[0xF];
    float f890;                         // 0x890
    float f894;                         // 0x894
    char _unk0x898[0x8];
    unsigned char n8A0;                 // 0x8A0
    char _unk0x8A1[0xF];
    float f8B0;                         // 0x8B0
    float f8B4;                         // 0x8B4
    char _unk0x8B8[0x8];
    unsigned char n8C0;                 // 0x8C0
};
struct Object_1430E76D0_1
{
    char _unk0x00[0x74];
    unsigned char n74;                  // 0x74
    char _unk0x75[0xB];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0xB];
    unsigned char n98;                  // 0x98
    char _unk0x99[0xB];
    float fA4;                          // 0xA4
    float fA8;                          // 0xA8
    float fAC;                          // 0xAC
    float fB0;                          // 0xB0
    float fB4;                          // 0xB4
    float fB8;                          // 0xB8
    float fBC;                          // 0xBC
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xB];
    float fDC;                          // 0xDC
    float fE0;                          // 0xE0
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0xB];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x3];
    float fF4;                          // 0xF4
};
struct Object_1430E76D0_2
{
    int _unk0x00[3];
};
struct Object_1430E76D0_3
{
    float f00;                          // 0x00
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790

// 0x00000001430E76D0
void sub_00000001430E76D0(Object_1430E76D0* pArg1, Object_1430E76D0_1* pArg2)
{
    if (pArg1->n08)
    {
        return;
    }
    __m128 nLocal1 = sub_000000014046D2F0(&pArg2->n74);
    pArg1->n810 = nLocal1;
    *(Object_1430E76D0_2*)(&pArg1->n880) = *(Object_1430E76D0_2*)(&pArg2->n80);
    __m128 nLocal2 = sub_000000014046D2F0(&pArg2->n8C);
    pArg1->n820 = nLocal2;
    __m128 nLocal3 = sub_000000014046D2F0(&pArg2->n98);
    pArg1->n830 = nLocal3;
    pArg1->f840 = pArg2->fA4;
    pArg1->f844 = pArg2->fA8;
    pArg1->f848 = pArg2->fAC;
    pArg1->f84C = pArg2->fB0;
    pArg1->f850 = pArg2->fB4;
    pArg1->f854 = pArg2->fB8;
    pArg1->f858 = pArg2->fBC;
    pArg1->f85C = pArg2->fC0;
    pArg1->f860 = pArg2->fC4;
    pArg1->f864 = pArg2->fC8;
    pArg1->f868 = pArg2->fCC;
    *(Object_1430E76D0_2*)(&pArg1->n8A0) = *(Object_1430E76D0_2*)(&pArg2->nD0);
    pArg1->f894 = pArg2->fDC;
    pArg1->f890 = pArg2->fE0;
    *(Object_1430E76D0_2*)(&pArg1->n8C0) = *(Object_1430E76D0_2*)(&pArg2->nE4);
    float fLocal4 = 0.00100000005f;
    pArg1->f8B4 = ((Object_1430E76D0_3*)sub_0000000140547790((float*)(&pArg2->nF0), &fLocal4))->f00;
    pArg1->f8B0 = pArg2->fF4;
}
