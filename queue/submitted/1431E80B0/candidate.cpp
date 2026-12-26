// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1431E80B0;
struct Object_1431E80B0_1;
struct Object_1431E80B0_2;
struct Object_1431E80B0_3;
struct Object_1431E80B0_4;
struct Object_1431E80B0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1431E80B0_1
{
    void* _unk0x00[2];
};
struct Object_1431E80B0_2
{
    long long _unk0x00[2];
};
struct Object_1431E80B0_4
{
    int _unk0x00[3];
};
struct Object_1431E80B0_3
{
    Object_1431E80B0_4 a00[3];
};

float bcGetY(void*);   // 0x000000014046D1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetZ(void*);   // 0x00000001406EA8E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001431E7D50(void*, float*);   // 0x00000001431E7D50
void sub_00000001431E7E90(void*, float*);   // 0x00000001431E7E90
void sub_00000001441FA680(void*, void*, void*, void*);   // 0x00000001441FA680

// 0x00000001431E80B0
void sub_00000001431E80B0(Object_1431E80B0* pArg1, void* pArg2)
{
    __m128 nLocal1 = pArg1->n00;
    Object_1431E80B0_1 tLocal2;
    sub_00000001431E7D50(&nLocal1, (float*)(&tLocal2));
    __m128 nLocal3 = pArg1->n10;
    Object_1431E80B0_2 tLocal4;
    sub_00000001431E7E90(&nLocal3, (float*)(&tLocal4));
    Object_1431E80B0_3 tLocal5 = {};
    __m128 nLocal6 = pArg1->n20;
    ((float*)(&tLocal5.a00[0]))[0] = bcGetX(&nLocal6);
    __m128 nLocal7 = pArg1->n20;
    ((float*)(&tLocal5.a00[1]))[1] = bcGetY(&nLocal7);
    __m128 nLocal8 = pArg1->n20;
    ((float*)(&tLocal5.a00[2]))[2] = bcGetZ(&nLocal8);
    sub_00000001441FA680(pArg2, &tLocal2, &tLocal4, &tLocal5);
}
