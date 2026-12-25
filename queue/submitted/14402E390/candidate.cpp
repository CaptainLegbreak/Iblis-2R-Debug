// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_14402E390;
struct Object_14402E390_1;
struct Object_14402E390_2;
struct Object_14402E390_1;
struct Object_14402E390
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14402E390_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14402E390_2
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0

// 0x000000014402E390
float sub_000000014402E390(Object_14402E390* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    Object_14402E390_2 tLocal5;
    Object_14402E390_1 tLocal6;
    tLocal6 = *(Object_14402E390_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal5), &nLocal4);
    return tLocal6.f00 * tLocal6.f04 * tLocal6.f08;
}
