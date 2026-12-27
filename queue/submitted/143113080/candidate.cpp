// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_143113080;
struct Object_143113080_1;
struct Object_143113080_2;
struct Object_143113080_3;
struct Object_143113080_4;
struct Object_143113080
{
    void* _unk0x00[3];
};
struct Object_143113080_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_143113080_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143113080_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    Object_143113080_4* p30;            // 0x30
    char _unk0x38[0x18];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x10];
    float f80;                          // 0x80
};
struct Object_143113080_4
{
    char _unk0x00[0x1D8];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};

namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_00000001430DFC30(void*, void*);   // 0x00000001430DFC30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern "C" void* memcpy(void*, const void*, unsigned long long);

namespace FXAAPass {
// one object in the frame
struct Group_143113080_4
{
    float fLocal4;
    float fLocal5;
};

struct Mapped_143113080
{
    void* p40;
    void* p48;
};
extern char g_0000000147D823E8[];   // 0x0000000147D823E8

// 0x0000000143113080
void FXAAPass_143113080_Render(Object_143113080_3* pArg1, Object_143113080_2* pArg2)
{
    Object_143113080 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147D823E8, 1);
    float tLocal2_f20;
    void* tLocal2_p28;
    void* tLocal2_p30;
    void* tLocal2_p38;
    Mapped_143113080 tMap;
    tLocal2_p28 = pArg2->p10;
    float fLocal3 = pArg1->f80;
    tLocal2_f20 = 2.0f;
    Group_143113080_4 tGroup4;
    tGroup4.fLocal4 = 1.0f / (float)pArg1->p30->n1D8;
    tGroup4.fLocal5 = 1.0f / (float)pArg1->p30->n1DC;
    pArg1->n50 = __m128{ -fLocal3 * tGroup4.fLocal4, -fLocal3 * tGroup4.fLocal5, fLocal3 * tGroup4.fLocal4, fLocal3 * tGroup4.fLocal5 };
    pArg1->n60 = __m128{ -2.0f * tGroup4.fLocal4, -2.0f * tGroup4.fLocal5, 2.0f * tGroup4.fLocal4, 2.0f * tGroup4.fLocal5 };
    sub_0000000142F002A0((Object_142F002A0*)tLocal2_p28, (Object_142F002A0_3*)(&tMap.p40), 48, 256, 0);
    memcpy(tMap.p48, &pArg1->n50, 48);
    tLocal2_p30 = pArg2->p00;
    long long nLocal6;
    sub_0000000142EF66F0(tLocal2_p30, 21, tMap.p40, nLocal6, 48);
    tLocal2_p38 = sub_0000000142CA8E20(&pArg1->n20);
    sub_00000001430DFC30(tLocal2_p38, pArg2);
    sub_000000014033AAB0(&tLocal1);
}
}
