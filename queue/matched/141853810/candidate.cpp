// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141853810;
struct Object_141853810_1;
struct Object_141853810_2;
#pragma pack(push, 1)
struct Object_141853810
{
    char _unk0x00[0x64];
    void* p64;                          // 0x64
    float f6C;                          // 0x6C
    char _unk0x70[0x20];
    unsigned char n90;                  // 0x90
};
#pragma pack(pop)
struct Object_141853810_1
{
    __m128 n00;                         // 0x00
};
struct Object_141853810_2
{
    __m128 n00;                         // 0x00
};

extern void* g_0000000145FF26A0;   // 0x0000000145FF26A0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool sub_0000000141857FC0(void*, void*);   // 0x0000000141857FC0
__m128 sub_0000000141859BE0(void*, void*);   // 0x0000000141859BE0
void sub_0000000141898F90(void*, void*);   // 0x0000000141898F90

// 0x0000000141853810
void sub_0000000141853810(Object_141853810* pArg1, Object_141853810_1* pArg2, Object_141853810_2* pArg3)
{
    if (sub_0000000141857FC0(pArg1->p64, g_0000000145FF26A0))
    {
        return;
    }
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = sub_0000000141859BE0(&pArg1->n90, &nLocal1);
    pArg2->n00 = nLocal2;
    __m128 nLocal3 = pArg3->n00;
    __m128 nLocal4 = sub_0000000141859BE0(&pArg1->n90, &nLocal3);
    pArg3->n00 = nLocal4;
    __m128 nLocal5 = sub_0000000141123A60(pArg1->f6C);
    __m128 nLocal6 = pArg2->n00;
    __m128 nLocal7 = pArg3->n00;
    __m128 nLocal8 = sub_0000000141110BB0(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = nLocal5;
    __m128 nLocal11 = sub_00000001414DCC20(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = pArg2->n00;
    __m128 nLocal14 = sub_0000000141110BF0(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal14;
    sub_0000000141898F90(pArg1->p64, &nLocal15);
}
