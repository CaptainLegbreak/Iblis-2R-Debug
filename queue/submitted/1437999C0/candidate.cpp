// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1437999C0;
struct Object_1437999C0_1;
struct Object_1437999C0_2;
struct Object_1437999C0
{
    long long _unk0x00[2];
};
struct Object_1437999C0_1
{
    void* _unk0x00[2];
};
struct Object_1437999C0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};

void* sub_0000000142CE08E0(void*, void*);   // 0x0000000142CE08E0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 bcQuatA_FromMtx(void*);   // 0x0000000143799A90
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437999C0
void* sub_00000001437999C0(void* pArg1, void* pArg2)
{
    __m128 nLocal1 = bcQuatA_FromMtx(pArg2);
    Object_1437999C0_1 tLocal2;
    Object_1437999C0_2 tLocal3;
    *(Object_1437999C0*)(&tLocal3) = *(Object_1437999C0*)sub_0000000142CE08E0(&tLocal2, &nLocal1);
    tLocal3.f10 = tLocal3.f00;
    tLocal3.f14 = tLocal3.f04;
    tLocal3.f18 = tLocal3.f08;
    tLocal3.f1C = tLocal3.f0C;
    *(Object_1437999C0*)pArg1 = *(Object_1437999C0*)(&tLocal3.f10);
    return pArg1;
}
