// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_1411A6430;
struct Object_1411A6430_1;
struct Object_1411A6430_2;
struct Object_1411A6430_3;
struct Object_1411A6430_4;
struct Object_1411A6430_5;
struct Object_1411A6430
{
    int n00;                            // 0x00
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1411A6430_1
{
    int n00;                            // 0x00
};
struct Object_1411A6430_2
{
    Object_1411A6430_1* p00;            // 0x00
    void* p08;                          // 0x08
    Object_1411A6430_4* p10;            // 0x10
    Object_1411A6430_5* p18;            // 0x18
};
struct Object_1411A6430_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1411A6430_4
{
    float f00;                          // 0x00
};
struct Object_1411A6430_5
{
    int n00;                            // 0x00
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250

// 0x00000001411A6430
void sub_00000001411A6430(Object_1411A6430_2* pArg1, int nArg2, void* pArg3, Object_1411A6430* pArg4)
{
    if (sub_0000000141049250(&pArg4->n08, (void*)"") && pArg4->n00 == pArg1->p00->n00)
    {
        float fLocal1 = pArg4->f04 * pArg4->f04;
        __m128 nLocal2 = ((Object_1411A6430_3*)sub_00000001406E8540((D2Record141374A40Strc*)pArg1->p08))->n30;
        __m128 nLocal3 = ((Object_1411A6430_3*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3))->n30;
        __m128 nLocal4 = nLocal2;
        __m128 nLocal5 = nLocal3;
        __m128 nLocal6 = sub_00000001406EA9F0(&nLocal5, &nLocal4);
        __m128 nLocal7 = nLocal6;
        __m128 nLocal8 = bcLenSquared3(&nLocal7);
        __m128 nLocal9 = nLocal8;
        float fLocal10 = bcGetX(&nLocal9);
        if (fLocal1 > fLocal10 && pArg1->p10->f00 > fLocal10)
        {
            pArg1->p18->n00 = nArg2;
            pArg1->p10->f00 = fLocal10;
        }
    }
}
