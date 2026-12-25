// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_142CC3D20;
struct Object_142CC3D40;
struct Object_142CB7E60;
struct Object_142CB7E60_1;
struct Object_142CB7E60_1;
struct Object_142CB7E60_3;
struct Object_142CB7E60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xCF];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3F];
    void* p110;                         // 0x110
};
struct Object_142CB7E60_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_142CB7E60_3
{
    void* p00;                          // 0x00
};

Object_142CB7E60_1 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
Object_142CB7E60_1 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
float sub_00000001414505F0(float);   // 0x00000001414505F0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
float bcGetW(void*);   // 0x0000000141802A90
float sub_0000000142CC3D20(Object_142CC3D20*);   // 0x0000000142CC3D20
float sub_0000000142CC3D40(Object_142CC3D40*);   // 0x0000000142CC3D40

// 0x0000000142CB7E60
void* sub_0000000142CB7E60(Object_142CB7E60* pArg1, Object_142CB7E60_3* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = sub_00000001406E8540((D2Record141374A40Strc*)(&pArg1->n00));
    __m128 nLocal3 = sub_000000014046D2F0((void*)&(const Object_142CB7E60_1&)sub_00000001413D58D0(pLocal2, pLocal1));
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_0000000141123AD0((Object_141123AD0_1*)(&pArg1->nD0), (Object_141123AD0*)(&nLocal4));
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = sub_0000000141123A60(sub_00000001414505F0(bcGetW(&nLocal6)));
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = nLocal5;
    __m128 nLocal10 = sub_00000001414DCC20(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal10;
    Object_142CB7E60_1 tLocal12 = sub_000000014046D230(&nLocal11);
    double fLocal13;
    *(float*)((char*)&fLocal13 + 0) = (tLocal12.f00 + 1.0f) * (sub_0000000142CC3D40((Object_142CC3D40*)pArg1->p110) / 2.0f);
    *(float*)((char*)&fLocal13 + 4) = (tLocal12.f04 + 1.0f) * (sub_0000000142CC3D20((Object_142CC3D20*)pArg1->p110) / 2.0f);
    pArg2->p00 = *(void**)&fLocal13;
    return pArg2;
}
