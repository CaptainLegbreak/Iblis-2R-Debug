// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_142D58CB0;
struct Object_142D58CB0_1;
struct Object_142D58CB0_2;
struct Object_142D58CB0_3;
struct Object_142D58CB0_2;
struct Object_142D58CB0_5;
struct Object_142D58CB0_6;
struct Object_142D58CB0_5;
struct Object_142D58CB0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142D58CB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142D58CB0_2
{
    int _unk0x00[3];
};
struct Object_142D58CB0_3
{
    void* _unk0x00[2];
};
struct Object_142D58CB0_5
{
    long long _unk0x00[8];
};
struct Object_142D58CB0_6
{
    void* _unk0x00[8];
};

extern char g_00000001479CD3D8[];   // 0x00000001479CD3D8
extern __m128 g_00000001479CDF20;   // 0x00000001479CDF20
extern __m128 g_00000001479CE8E0;   // 0x00000001479CE8E0
void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// one object in the frame
struct Group_142D58CB0_1
{
    Object_142D58CB0 tLocal1;
    float fLocal2;
};

// 0x0000000142D58CB0
void* sub_0000000142D58CB0(void* pArg1, Object_142D58CB0_1* pArg2, float fArg3)
{
    Group_142D58CB0_1 tGroup1;

    tGroup1.tLocal1.f00 = (float)pArg2->n00 * 10.0f + 5.0f;
    tGroup1.tLocal1.f04 = 0.0f;
    tGroup1.fLocal2 = (float)pArg2->n04 * 10.0f + 5.0f;
    float fLocal3 = fArg3 / (-0.5f);
    Object_142D58CB0_2 tLocal5;
    Object_142D58CB0_3 tLocal4;
    tLocal5 = *(Object_142D58CB0_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal4), (Object_14046CED0_1*)g_00000001479CD3D8, fLocal3);
    sub_00000001408A61C0((Object_1408A61C0*)(&tGroup1.tLocal1), (Object_1408A61C0_1*)(&tLocal5));
    __m128 nLocal6 = g_00000001479CE8E0;
    __m128 nLocal7 = g_00000001479CDF20;
    __m128 nLocal9 = sub_000000014046D2F0(&tGroup1.tLocal1);
    __m128 nLocal10 = nLocal6;
    __m128 nLocal11 = nLocal7;
    __m128 nLocal12 = nLocal9;
    Object_142D58CB0_6 tLocal13;
    Object_142D58CB0_5 tLocal14;
    tLocal14 = *(Object_142D58CB0_5*)bcMtx44_Transform(&tLocal13, &nLocal12, &nLocal11, &nLocal10);
    *(Object_142D58CB0_5*)pArg1 = tLocal14;
    return pArg1;
}
