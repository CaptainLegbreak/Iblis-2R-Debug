// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_141960970;
struct Object_141960970_1;
struct Object_141960970_2;
struct Object_141960970
{
    __m128 n00;                         // 0x00
};
struct Object_141960970_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141960970_2
{
    float f00;                          // 0x00
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
__m128 sub_00000001419211D0(void*, void*);   // 0x00000001419211D0
void sub_0000000141960870(void*, void*, void*, void*);   // 0x0000000141960870

// 0x0000000141960970
float sub_0000000141960970(Object_141960970* pArg1, void* pArg2, void* pArg3, Object_141960970_1* pArg4)
{
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_00000001419211D0(pArg4, &nLocal3);
    __m128 nLocal5 = nLocal2;
    float fLocal7;
    float fLocal6;
    sub_0000000141960870(pArg2, &nLocal5, &fLocal6, &fLocal7);
    __m128 nLocal8 = nLocal4;
    float fLocal10;
    float fLocal9;
    sub_0000000141960870(pArg3, &nLocal8, &fLocal9, &fLocal10);
    __m128 nLocal11 = pArg1->n00;
    __m128 nLocal12 = pArg4->n30;
    float fLocal13 = sub_00000001418372F0(&nLocal12, &nLocal11);
    fLocal9 += fLocal13;
    fLocal10 += fLocal13;
    float fLocal14 = fLocal9 - fLocal7;
    float fLocal15 = fLocal6 - fLocal10;
    float fLocal1 = ((Object_141960970_2*)sub_0000000140547790(&fLocal15, &fLocal14))->f00 - 0.0656167939f;
    return fLocal1;
}
