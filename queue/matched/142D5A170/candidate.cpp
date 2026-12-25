// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_142D67DB0;
struct Object_142D67DB0_1;
struct Object_142D67DB0_2;
struct Object_142D5A170;
struct Object_142D5A170_1;
struct Object_142D5A170_2;
struct Object_142D5A170_3;
struct Object_142D5A170_4;
struct Object_142D5A170_5;
struct Object_142D5A170_5;
struct Object_142D5A170_5;
struct Object_142D5A170
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_142D5A170_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)
struct Object_142D5A170_2
{
    long long _unk0x00[16];
};
struct Object_142D5A170_3
{
    void* _unk0x00[3];
};
struct Object_142D5A170_4
{
    __m128 _unk0x00[2];
};
struct Object_142D5A170_5
{
    void* _unk0x00[3];
};

extern unsigned char g_00000001479CE8DF;   // 0x00000001479CE8DF
extern char g_00000001479CF0F8[];   // 0x00000001479CF0F8
extern char g_0000000149A631E1[];   // 0x0000000149A631E1
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123C60(void*);   // 0x0000000141123C60
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void* sub_0000000142D57020();   // 0x0000000142D57020
void sub_0000000142D64690(void*, void*);   // 0x0000000142D64690
struct Class_142D5A170_142D66230
{
    void* sub_0000000142D66230(void*);   // 0x0000000142D66230
};
void sub_0000000142D667F0(void*, void*, void*, void*);   // 0x0000000142D667F0
void* sub_0000000142D67DB0(Object_142D67DB0*, Object_142D67DB0_2*, float, Object_142D67DB0_1*, unsigned char);   // 0x0000000142D67DB0
// iblis: differs the caller passes 5 arguments
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0

// 0x0000000142D5A170
void UpdateDecals(void* pArg1, void* pArg2)
{
    Object_142D5A170 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479CF0F8, 1);
    sub_00000001403361E0(pArg2, (void*)36288);
    if (!*(unsigned char*)g_0000000149A631E1)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_142D5A170_1 tLocal2;
    tLocal2.n00 = g_00000001479CE8DF;
    tLocal2.n01 = tLocal2.n00;
    tLocal2.n02 = tLocal2.n01;
    __m128 nLocal3 = bcVecSet(180.0f, 180.0f, 0.0f, 0.0f);
    tLocal2.p04 = sub_0000000142D57020();
    __m128 nLocal4 = sub_0000000141123C60(&tLocal2.p04);
    Object_142D5A170_2 tLocal5;
    sub_0000000142D67DB0((Object_142D67DB0*)(&tLocal5), (Object_142D67DB0_2*)(&nLocal4), 0.0f, (Object_142D67DB0_1*)(&nLocal3), tLocal2.n02);
    tLocal2.n03 = (unsigned char)sub_0000000142E74BD0();
    Object_142D5A170_3 tLocal6;
    sub_0000000142D667F0(&tLocal6, &tLocal5, &tLocal2.n03, pArg2);
    Object_142D5A170_4 tLocal9;
    void* pLocal8 = ((Class_142D5A170_142D66230*)((sub_00000001416F73F0(EntitySystem::GetInstance()))))->sub_0000000142D66230(&tLocal9);
    Object_142D5A170_5 tLocal10;
    tLocal10 = *(Object_142D5A170_5*)(&tLocal6);
    Object_142D5A170_5 tLocal11;
    tLocal11 = tLocal10;
    sub_0000000142D64690(pLocal8, &tLocal11);
    sub_000000014033AAB0(&tLocal1);
}
