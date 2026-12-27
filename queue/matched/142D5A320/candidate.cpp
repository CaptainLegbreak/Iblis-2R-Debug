// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142D5A320;
struct Object_142D5A320_1;
struct Object_142D5A320_2;
struct Object_142D5A320_3;
struct Object_142D5A320_4;
struct Object_142D5A320_5;
struct Object_142D5A320_5;
struct Object_142D5A320_5;
struct Object_142D5A320
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_142D5A320_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)
struct Object_142D5A320_2
{
    long long _unk0x00[16];
};
struct Object_142D5A320_3
{
    void* _unk0x00[2];
};
struct Object_142D5A320_4
{
    void* _unk0x00[4];
};
struct Object_142D5A320_5
{
    void* _unk0x00[2];
};

extern unsigned char g_00000001479CE8DF;   // 0x00000001479CE8DF
extern unsigned char g_0000000149A631E0;   // 0x0000000149A631E0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123C60(void*);   // 0x0000000141123C60
// iblis: differs the types here are placeholders, and the code is the same
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void* sub_0000000142D57020();   // 0x0000000142D57020
void sub_0000000142D645C0(void*, void*);   // 0x0000000142D645C0
void* sub_0000000142D66310(void*, void*);   // 0x0000000142D66310
void sub_0000000142D664F0(void*, void*, void*);   // 0x0000000142D664F0
void sub_0000000142D67DB0(void*, void*, float, void*, unsigned char);   // 0x0000000142D67DB0
// iblis: differs the object is seen here through a placeholder type of this unit

extern char g_00000001479CF120[];   // 0x00000001479CF120

// 0x0000000142D5A320
void UpdateStamps(void* pArg1, void* pArg2)
{
    Object_142D5A320 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479CF120, 1);
    sub_00000001403361E0(pArg2, (void*)77760);
    if (!g_0000000149A631E0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_142D5A320_1 tLocal2;
    tLocal2.n00 = g_00000001479CE8DF;
    tLocal2.n01 = tLocal2.n00;
    tLocal2.n02 = tLocal2.n01;
    __m128 nLocal3 = bcVecSet(180.0f, 180.0f, 0.0f, 0.0f);
    tLocal2.p04 = sub_0000000142D57020();
    __m128 nLocal4 = sub_0000000141123C60(&tLocal2.p04);
    Object_142D5A320_2 tLocal5;
    sub_0000000142D67DB0(&tLocal5, &nLocal4, 0.0f, &nLocal3, tLocal2.n02);
    Object_142D5A320_3 tLocal6;
    sub_0000000142D664F0(&tLocal6, &tLocal5, pArg2);
    void* pLocal7 = sub_00000001416F73F0(EntitySystem::GetInstance());
    Object_142D5A320_4 tLocal9;
    void* pLocal8 = sub_0000000142D66310(pLocal7, &tLocal9);
    Object_142D5A320_5 tLocal10;
    tLocal10 = *(Object_142D5A320_5*)(&tLocal6);
    Object_142D5A320_5 tLocal11;
    tLocal11 = tLocal10;
    sub_0000000142D645C0(pLocal8, &tLocal11);
    sub_000000014033AAB0(&tLocal1);
}
