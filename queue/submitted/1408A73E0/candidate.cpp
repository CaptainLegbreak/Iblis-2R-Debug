// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1408A73E0;
struct Object_1408A73E0_1;
struct Object_1408A73E0_2;
struct Object_1408A73E0_3;
struct Object_1408A73E0_4;
struct Object_1408A73E0_3;
struct Object_1408A73E0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A73E0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1408A73E0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1408A73E0_3
{
    long long _unk0x00[8];
};
struct Object_1408A73E0_4
{
    void* _unk0x00[8];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x00000001408A73E0
void* sub_00000001408A73E0(void* pArg1, Object_1408A73E0_2* pArg2, Object_1408A73E0_1* pArg3, Object_1408A73E0* pArg4)
{
    __m128 nLocal1 = bcVecSet(pArg4->f00, pArg4->f04, pArg4->f08, 1.0f);
    __m128 nLocal2 = bcVecSet(pArg3->f00, pArg3->f04, pArg3->f08, pArg3->f0C);
    __m128 nLocal3 = bcVecSet(pArg2->f00, pArg2->f04, pArg2->f08, 0.0f);
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = nLocal3;
    Object_1408A73E0_3 tLocal8;
    Object_1408A73E0_4 tLocal7;
    tLocal8 = *(Object_1408A73E0_3*)bcMtx44_Transform(&tLocal7, &nLocal6, &nLocal5, &nLocal4);
    *(Object_1408A73E0_3*)pArg1 = tLocal8;
    return pArg1;
}
