// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414C2BD0;
struct Object_1414C2BD0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    short n30;                 // 0x30
    char _unk0x32[0x2];
    int n34;                            // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    int n4C;                            // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    unsigned char n95;                  // 0x95
    char _unk0x96[0x2];
    int n98;                            // 0x98
};

extern __m128 g_0000000145F47430;   // 0x0000000145F47430
extern __m128 g_0000000145F47670;   // 0x0000000145F47670
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x00000001414C2BD0
void* sub_00000001414C2BD0(Object_1414C2BD0* pArg1)
{
    pArg1->n00 = bcVecSet(0.0f, -10.0f, 0.0f, 0.0f);
    pArg1->n10 = g_0000000145F47430;
    pArg1->n20 = g_0000000145F47670;
    pArg1->n30 = 0xFFFF;
    pArg1->n34 = 2;
    pArg1->f38 = 0.0f;
    pArg1->f3C = 0.0f;
    pArg1->f40 = 1.0f;
    pArg1->f44 = 0.899999976f;
    pArg1->f48 = 0.100000001f;
    pArg1->n4C = 1;
    pArg1->f50 = 0.25f;
    pArg1->f54 = 1.0f;
    pArg1->f58 = 1.0f;
    pArg1->f5C = 0.0f;
    pArg1->f60 = 0.0f;
    pArg1->f64 = 1.0f;
    pArg1->f68 = 0.0f;
    pArg1->f6C = 0.0f;
    pArg1->f70 = 0.0f;
    pArg1->f74 = 0.0f;
    pArg1->f78 = 0.100000001f;
    pArg1->f7C = 0.0f;
    pArg1->f80 = 0.0f;
    pArg1->f84 = 0.699999988f;
    pArg1->f88 = 0.0f;
    pArg1->f8C = 1.0f;
    pArg1->f90 = 0.0166666675f;
    pArg1->n94 = 1;
    pArg1->n95 = 0;
    pArg1->n98 = 0;
    return pArg1;
}
