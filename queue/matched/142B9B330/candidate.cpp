// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_142C29270;
struct Object_142C7C760;
struct Object_142C7C760_1;
struct Object_142C8A590;
struct Object_142B9B330;
struct Object_142B9B330_1;
struct Object_142B9B330_2;
struct Object_142B9B330_3;
struct Object_142B9B330_4;
struct Object_142B9B330_4;
struct Object_142B9B330_4;
struct Object_142B9B330_7;
struct Object_142B9B330
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    unsigned char n2C;                  // 0x2C
    unsigned char _unk0x2D;
    unsigned short _unk0x2E;
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[5];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[5];
};
struct Object_142B9B330_1
{
    void* _unk0x00[5];
};
struct Object_142B9B330_2
{
    long long _unk0x00[5];
};
struct Object_142B9B330_3
{
    void* _unk0x00[5];
};
struct Object_142B9B330_4
{
    int _unk0x00[3];
};
struct Object_142B9B330_7
{
    long long _unk0x00[3];
};

extern unsigned char g_00000001479BCF92;   // 0x00000001479BCF92
extern char g_00000001479BE288[];   // 0x00000001479BE288
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_000000014033AAB0(void*);   // 0x000000014033AAB0
// iblis: differs the result is used here
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void sub_0000000142C29270(Object_142C29270*, void*);   // 0x0000000142C29270
void* sub_0000000142C58010(void*, void*, void*);   // 0x0000000142C58010
void* sub_0000000142C7AFE0(void*, void*, unsigned char);   // 0x0000000142C7AFE0
void* sub_0000000142C7C760(Object_142C7C760*, Object_142C7C760_1*, void*, void*, void*, void*);   // 0x0000000142C7C760
void* sub_0000000142C8A590(Object_142C8A590*, void*);   // 0x0000000142C8A590
void sub_0000000142C8A660(void*);   // 0x0000000142C8A660

// one object in the frame
struct Group_142B9B330_1
{
    Object_142B9B330 tLocal1;
    Object_142B9B330_1 tLocal2;
    Object_142B9B330_3 tLocal3;
};

// 0x0000000142B9B330
void* VisibleShadowCasterBounds(void* pArg1, void* pArg2, void* pArg3)
{
    Group_142B9B330_1 tGroup1;

    tracy::ZoneScoped(&tGroup1.tLocal1.n38, g_00000001479BE288, 1);
    tGroup1.tLocal1.f20 = 3.402823466e+38f;
    tGroup1.tLocal1.f24 = 3.402823466e+38f;
    tGroup1.tLocal1.f28 = 3.402823466e+38f;
    __stosb((unsigned char*)(&tGroup1.tLocal1.n2C), 0, 4);
    tGroup1.tLocal1.f10 = -3.402823466e+38f;
    tGroup1.tLocal1.f14 = -3.402823466e+38f;
    tGroup1.tLocal1.f18 = -3.402823466e+38f;
    __stosb((unsigned char*)(&tGroup1.tLocal1.n1C), 0, 4);
    tGroup1.tLocal1.n00 = 0;
    tGroup1.tLocal1.p30 = sub_0000000142C7AFE0(pArg2, &tGroup1.tLocal2, g_00000001479BCF92);
    *(Object_142B9B330_2*)(&tGroup1.tLocal1.n90) = *(Object_142B9B330_2*)sub_0000000142C7C760((Object_142C7C760*)(&tGroup1.tLocal3), (Object_142C7C760_1*)(&pArg2), pArg3, &tGroup1.tLocal1.f20, &tGroup1.tLocal1.f10, &tGroup1.tLocal1);
    *(Object_142B9B330_2*)(&tGroup1.tLocal1.nC0) = *(Object_142B9B330_2*)(&tGroup1.tLocal1.n90);
    sub_0000000142C29270((Object_142C29270*)tGroup1.tLocal1.p30, &tGroup1.tLocal1.nC0);
    if (tGroup1.tLocal1.n00)
    {
        tGroup1.tLocal1.n50 = *(__m128*)((char*)&tGroup1.tLocal1 + 16);
        Object_142B9B330_4 tLocal4;
        tLocal4 = *(Object_142B9B330_4*)sub_000000014046D230((Object_14046D230_2*)(&tGroup1.tLocal1.n70), &tGroup1.tLocal1.n50);
        tGroup1.tLocal1.n60 = *(__m128*)((char*)&tGroup1.tLocal1 + 32);
        Object_142B9B330_4 tLocal5;
        tLocal5 = *(Object_142B9B330_4*)sub_000000014046D230((Object_14046D230_2*)(&tGroup1.tLocal1.n80), &tGroup1.tLocal1.n60);
        Object_142B9B330_7 tLocal6;
        sub_0000000142C8A590((Object_142C8A590*)pArg1, sub_0000000142C58010(&tLocal6, &tLocal5, &tLocal4));
        sub_000000014033AAB0(&tGroup1.tLocal1.n38);
        return pArg1;
    }
    else
    {
        sub_0000000142C8A660(pArg1);
        sub_000000014033AAB0(&tGroup1.tLocal1.n38);
        return pArg1;
    }
    return sub_000000014033AAB0(&tGroup1.tLocal1.n38);
}
