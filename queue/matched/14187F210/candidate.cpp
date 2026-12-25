// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_14187F210;
struct Object_14187F210_1;
struct Object_14187F210_2;
struct Object_14187F210_3;
struct Object_14187F210
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14187F210_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14187F210_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14187F210_3
{
    long long _unk0x00[4];
};

__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_00000001414DD200(void*);   // 0x00000001414DD200
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0

// 0x000000014187F210
void* sub_000000014187F210(void* pArg1, Object_14187F210* pArg2, Object_14187F210_1* pArg3)
{
    __m128 nLocal1 = pArg2->n10;
    __m128 nLocal2 = sub_00000001414DD200(&nLocal1);
    __m128 nLocal3 = pArg3->n10;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_00000001414DD330(&nLocal4, &nLocal3);
    Object_14187F210_2 tLocal6;
    tLocal6.n10 = nLocal5;
    __m128 nLocal7 = pArg2->n00;
    __m128 nLocal8 = pArg3->n00;
    __m128 nLocal9 = sub_00000001406EA9F0(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal2;
    __m128 nLocal12 = sub_00000001414DD6D0(&nLocal11, &nLocal10);
    tLocal6.n00 = nLocal12;
    *(Object_14187F210_3*)pArg1 = *(Object_14187F210_3*)(&tLocal6);
    return pArg1;
}
