// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1410CA130;
struct Object_142CAEC80;
struct Object_142CAEC80_1;
struct Object_142CAEC80_2;
struct Object_142CAEC80_3;
struct Object_142CAEC80_1;
struct Object_142CAEC80
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_142CAEC80_1
{
    int _unk0x00[3];
};
struct Object_142CAEC80_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};
struct Object_142CAEC80_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

Object_142CAEC80_1 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142CAEC80
void sub_0000000142CAEC80(void* pArg1, Object_142CAEC80* pArg2, void* pArg3)
{
    __m128 nLocal1 = pArg2->n40;
    Object_142CAEC80_2 tLocal2;
    *(Object_142CAEC80_1*)(&tLocal2) = sub_000000014046D230(&nLocal1);
    __m128 nLocal3 = pArg2->n50;
    *(Object_142CAEC80_1*)(&tLocal2.n0C) = sub_000000014046D230(&nLocal3);
    Object_142CAEC80_3 tLocal4;
    tLocal4.f00 = 0.0f;
    tLocal4.f04 = 1.0f;
    tLocal4.f08 = 0.0f;
    Object_142CAEC80_1 tLocal5;
    tLocal5 = *(Object_142CAEC80_1*)(&tLocal4);
    void* pLocal6 = sub_0000000142B78350();
    sub_00000001410CA130((Object_1410CA130*)pLocal6, g_000000014826EF50, &tLocal2, 0);
}
