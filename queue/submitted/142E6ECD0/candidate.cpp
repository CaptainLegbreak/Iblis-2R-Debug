// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_142E6E630;
struct sub_0000000142E6F140_Object;
struct Object_142E6ECD0;
struct Object_142E6ECD0_1;
struct Object_142E6ECD0;
struct Object_142E6ECD0_3;
struct Object_142E6ECD0_4;
struct Object_142E6ECD0_3;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_142E6ECD0
{
    long long _unk0x00[8];
};
struct Object_142E6ECD0_1
{
    void* _unk0x00[8];
};
struct Object_142E6ECD0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142E6ECD0_4
{
    void* _unk0x00[2];
};
struct Object_142E6ECD0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142E6ECD0_7
{
    char _unk0x00[0x150];
    float f150;                         // 0x150
    float f154;                         // 0x154
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
float sub_00000001414505F0(float);   // 0x00000001414505F0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
float bcGetW(void*);   // 0x0000000141802A90
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void* sub_0000000142E6E630(Object_142E6E630*);   // 0x0000000142E6E630

// 0x0000000142E6ECD0
bool sub_0000000142E6ECD0(Object_142E6ECD0_7* pArg1, void* pArg2, Object_142E6ECD0_6* pArg3)
{
    __m128 nLocal1 = sub_000000014046D2F0(pArg2);
    void* pLocal2 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pArg1);
    void* pLocal3 = sub_0000000142E6E630((Object_142E6E630*)pArg1);
    Object_142E6ECD0_1 tLocal4;
    Object_142E6ECD0 tLocal5;
    tLocal5 = *(Object_142E6ECD0*)sub_0000000141027E40(&tLocal4, pLocal3, pLocal2);
    __m128 nLocal6 = nLocal1;
    __m128 nLocal7 = sub_0000000141123AD0(&tLocal5, &nLocal6);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = sub_0000000141123A60(sub_00000001414505F0(bcGetW(&nLocal8)));
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal7;
    __m128 nLocal12 = sub_00000001414DCC20(&nLocal11, &nLocal10);
    __m128 nLocal13 = nLocal12;
    Object_142E6ECD0_4 tLocal14;
    Object_142E6ECD0_3 tLocal15;
    tLocal15 = *(Object_142E6ECD0_3*)sub_000000014046D230((Object_14046D230_2*)(&tLocal14), &nLocal13);
    pArg3->f00 = (tLocal15.f00 + 1.0f) * 0.5f * pArg1->f150;
    pArg3->f04 = (0.5f - 0.5f * tLocal15.f04) * pArg1->f154;
    return tLocal15.f08 > 0.0f;
}
