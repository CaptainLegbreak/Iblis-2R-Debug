// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_142E866B0_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14379B630_2;
struct Object_142E75E50;
struct Object_142E75E50_1;
struct Object_142E75E50_2;
struct Object_142E75E50_3;
struct Object_142E75E50_2;
struct Object_142E75E50_5;
struct Object_142E75E50_6;
struct Object_142E75E50_7;
struct Object_142E75E50_8;
struct Object_142E75E50_9;
struct Object_142E75E50_10;
struct Object_142E75E50_11;
struct Object_142E75E50_12;
struct Object_142E75E50_13;
struct Object_142E75E50_12;
struct Object_142E75E50_15;
struct Object_142E75E50_12;
struct Object_142E75E50_17;
struct Object_142E75E50_12;
struct Object_142E75E50_19;
struct Object_142E75E50_20;
struct Object_142E75E50_21;
struct Object_142E75E50_22;
struct Object_142E75E50
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_142E75E50_1
{
    double f00;                         // 0x00
};
struct Object_142E75E50_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142E75E50_3
{
    void* _unk0x00[3];
};
#pragma pack(push, 4)
struct alignas(4) Object_142E75E50_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
struct Object_142E75E50_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    char _unk0x40[0x10];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3F];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3F];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x3F];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x3F];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x3F];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x3F];
    void* p250;                         // 0x250
    char _unk0x258[0x4];
    int n25C;                           // 0x25C
};
#pragma pack(push, 4)
struct alignas(4) Object_142E75E50_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
#pragma pack(push, 4)
struct alignas(4) Object_142E75E50_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
#pragma pack(push, 4)
struct alignas(4) Object_142E75E50_9
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
#pragma pack(push, 4)
struct alignas(4) Object_142E75E50_10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
#pragma pack(push, 4)
struct alignas(4) Object_142E75E50_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
struct Object_142E75E50_12
{
    long long _unk0x00[8];
};
struct Object_142E75E50_13
{
    void* _unk0x00[8];
};
struct Object_142E75E50_15
{
    void* _unk0x00[8];
};
struct Object_142E75E50_17
{
    void* _unk0x00[8];
};
struct Object_142E75E50_19
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
#pragma pack(push, 4)
struct alignas(4) Object_142E75E50_20
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
#pragma pack(push, 4)
struct alignas(4) Object_142E75E50_21
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(pop)
struct Object_142E75E50_22
{
    long long _unk0x00[3];
};

void* sub_000000014041CF60(Object_14041CF60_1*, Object_14041CF60_2*);   // 0x000000014041CF60
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
void* sub_0000000141123A90(void*);   // 0x0000000141123A90
void* sub_000000014154B4C0(void*, void*, void*);   // 0x000000014154B4C0
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs a struct is passed by value
void* sub_0000000142E866B0(Object_142E866B0_1*, void*, int);   // 0x0000000142E866B0
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void* bcInverse44(Object_14379B630_2*, void*);   // 0x000000014379B630

// 0x0000000142E75E50
void* sub_0000000142E75E50(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_142E75E50_19* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, int nArg11)
{
    Object_142E75E50 tLocal1;
    sub_0000000142F002A0((Object_142F002A0*)pArg2, (Object_142F002A0_3*)(&tLocal1), 608, 256, 0);
    Object_142E75E50_1 tLocal2;
    *(void**)&tLocal2.f00 = sub_0000000141123A90(&pArg10);
    Object_142E75E50_3 tLocal3;
    Object_142E75E50_2 tLocal4;
    tLocal4 = *(Object_142E75E50_2*)sub_0000000142E866B0((Object_142E866B0_1*)(&tLocal3), pArg9, nArg11);
    void* pLocal5 = tLocal1.p08;
    Object_142E75E50_6* pLocal6 = (Object_142E75E50_6*)pLocal5;
    Object_142E75E50_5 tLocal7;
    tLocal7.f00 = *(float*)&*(int*)((char*)&tLocal2 + 0);
    tLocal7.f04 = *(float*)&*(int*)((char*)&tLocal2 + 4);
    pLocal6->p00 = (void*)(*(long long*)((char*)&tLocal7 + 0));
    Object_142E75E50_7 tLocal8;
    tLocal8.f00 = 1.0f / *(float*)&*(int*)((char*)&tLocal2 + 0);
    tLocal8.f04 = 1.0f / *(float*)&*(int*)((char*)&tLocal2 + 4);
    pLocal6->p08 = (void*)(*(long long*)((char*)&tLocal8 + 0));
    Object_142E75E50_8 tLocal9;
    tLocal9.f00 = tLocal4.f08;
    tLocal9.f04 = tLocal4.f0C;
    pLocal6->p10 = (void*)(*(long long*)((char*)&tLocal9 + 0));
    Object_142E75E50_9 tLocal10;
    tLocal10.f00 = 1.0f / tLocal4.f08;
    tLocal10.f04 = 1.0f / tLocal4.f0C;
    pLocal6->p18 = (void*)(*(long long*)((char*)&tLocal10 + 0));
    Object_142E75E50_10 tLocal11;
    tLocal11.f00 = tLocal4.f00;
    tLocal11.f04 = tLocal4.f04;
    pLocal6->p20 = (void*)(*(long long*)((char*)&tLocal11 + 0));
    Object_142E75E50_11 tLocal12;
    tLocal12.f00 = tLocal4.f00 / *(float*)&*(int*)((char*)&tLocal2 + 0);
    tLocal12.f04 = tLocal4.f04 / *(float*)&*(int*)((char*)&tLocal2 + 4);
    pLocal6->p28 = (void*)(*(long long*)((char*)&tLocal12 + 0));
    void* pLocal13 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal6->p10), (Object_14041CF60_2*)(&pLocal6->p00));
    pLocal6->p30 = pLocal13;
    void* pLocal14 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal6->p00), (Object_14041CF60_2*)(&pLocal6->p10));
    pLocal6->p38 = pLocal14;
    *(Object_142E75E50_12*)(&pLocal6->n50) = *(Object_142E75E50_12*)pArg4;
    *(Object_142E75E50_12*)(&pLocal6->n90) = *(Object_142E75E50_12*)pArg8;
    *(Object_142E75E50_12*)(&pLocal6->nD0) = *(Object_142E75E50_12*)pArg5;
    Object_142E75E50_13 tLocal15;
    Object_142E75E50_12 tLocal16;
    tLocal16 = *(Object_142E75E50_12*)bcInverse44((Object_14379B630_2*)(&tLocal15), pArg5);
    *(Object_142E75E50_12*)(&pLocal6->n110) = tLocal16;
    *(Object_142E75E50_12*)(&pLocal6->n150) = *(Object_142E75E50_12*)pArg6;
    Object_142E75E50_12 tLocal18;
    Object_142E75E50_15 tLocal17;
    tLocal18 = *(Object_142E75E50_12*)bcInverse44((Object_14379B630_2*)(&tLocal17), pArg6);
    *(Object_142E75E50_12*)(&pLocal6->n190) = tLocal18;
    *(Object_142E75E50_12*)(&pLocal6->n1D0) = *(Object_142E75E50_12*)pArg7;
    Object_142E75E50_17 tLocal19;
    Object_142E75E50_12 tLocal20;
    tLocal20 = *(Object_142E75E50_12*)sub_000000014154B4C0(&tLocal19, pArg3, pArg8);
    *(Object_142E75E50_12*)(&pLocal6->n210) = tLocal20;
    pLocal6->n25C = bcGetW(pArg5->n30) != 0.0f;
    float fLocal21 = bcGetZ(pArg5->n20);
    float fLocal22 = bcGetZ(pArg5->n30);
    if (!pLocal6->n25C)
    {
        float fLocal23 = fLocal22;
        float fLocal24 = fLocal21;
        if (0.0f > fLocal23 * fLocal24)
        {
            fLocal24 = -fLocal24;
        }
        Object_142E75E50_20 tLocal25;
        tLocal25.f00 = fLocal23;
        tLocal25.f04 = fLocal24;
        pLocal6->p250 = (void*)(*(long long*)((char*)&tLocal25 + 0));
    }
    else
    {
        float fLocal26 = fLocal22 / fLocal21;
        float fLocal27 = -(1.0f / fLocal21) + fLocal26;
        Object_142E75E50_21 tLocal28;
        tLocal28.f00 = fLocal26;
        tLocal28.f04 = fLocal27;
        pLocal6->p250 = (void*)(*(long long*)((char*)&tLocal28 + 0));
    }
    *(Object_142E75E50_22*)pArg1 = *(Object_142E75E50_22*)(&tLocal1);
    return pArg1;
}
