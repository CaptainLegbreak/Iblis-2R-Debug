// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14294F280_5;
struct Object_142CC2220;
struct Object_142EA7CC0;
struct Object_142F4B530;
struct Object_142F49840;
struct Object_142F49840_1;
struct Object_142F49840_1;
struct Object_142F49840_3;
struct Object_142F49840
{
    __m128 n00;                         // 0x00
    long long n10;                      // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x1C];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    float f40;                          // 0x40
};
struct Object_142F49840_1
{
    long long _unk0x00[2];
};
struct Object_142F49840_3
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};

namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600
void sub_0000000142CC2220(Object_142CC2220*, void*);   // 0x0000000142CC2220
Object_142F49840_1 sub_0000000142CE08E0(void*);   // 0x0000000142CE08E0
// iblis: differs it hands back a struct
__m128 sub_0000000142CE0970(void*);   // 0x0000000142CE0970
bool sub_0000000142EA7CC0(Object_142EA7CC0*, void*);   // 0x0000000142EA7CC0
bool sub_0000000142F4B530(Object_142F4B530*);   // 0x0000000142F4B530

// 0x0000000142F49840
void sub_0000000142F49840(Object_142F49840* pArg1)
{
    float fLocal1 = pArg1->f18;
    __m128 nLocal2 = pArg1->n00;
    Object_142F49840_1 tLocal3 = sub_0000000142CE08E0(&nLocal2);
    unsigned char nLocal4 = (unsigned char)sub_0000000142F4B530((Object_142F4B530*)pArg1);
    Object_142F49840_3 tLocal5;
    *(long long*)((char*)&tLocal5 + 0) = pArg1->n10;
    sub_00000001429513A0((void*)"Power", &fLocal1, 1.0f, 0.0f, 0.0f, (void*)"%.3f", 1.0f);
    sub_0000000142954600((void*)"Color", &tLocal3, 0);
    sub_000000014294F280((void*)"Shadow Caster", (Object_14294F280_5*)(&nLocal4));
    if (nLocal4)
    {
        float fLocal6 = pArg1->f40;
        sub_00000001429513A0((void*)"Shadow Blur Factor", &fLocal6, 0.100000001f, 0.0f, 6.0f, (void*)"%.3f", 1.0f);
        pArg1->f40 = fLocal6;
    }
    sub_00000001429513A0((void*)"Diffuse Contribution", &tLocal5, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    sub_00000001429513A0((void*)"Specular Contribution", &tLocal5.n04, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
    pArg1->f18 = fLocal1;
    __m128 nLocal7 = sub_0000000142CE0970(&tLocal3);
    pArg1->n00 = nLocal7;
    pArg1->n10 = *(long long*)((char*)&tLocal5 + 0);
    if (nLocal4 != sub_0000000142F4B530((Object_142F4B530*)pArg1))
    {
        pArg1->n38 = 0;
        void* pLocal8 = sub_00000001416F7360(EntitySystem::GetInstance());
        int nLocal9;
        if (nLocal4)
        {
            sub_0000000142CC2220((Object_142CC2220*)pArg1, pLocal8);
            nLocal9 = 0;
        }
        else
        {
            sub_0000000142EA7CC0((Object_142EA7CC0*)pArg1, pLocal8);
            nLocal9 = 0;
        }
    }
    pArg1->n38 = 1;
}
