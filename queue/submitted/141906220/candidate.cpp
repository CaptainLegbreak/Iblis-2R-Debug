// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141906220;
struct Object_141906220_1;
struct Object_141906220_2;
struct Object_141906220
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x20];
    void* p50;                          // 0x50
    float f58;                          // 0x58
    float f5C;                          // 0x5C
};
struct Object_141906220_1
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    void* p20;                          // 0x20
};
struct Object_141906220_2
{
    long long _unk0x00[1];
};

extern __m128 g_0000000145FFF720;   // 0x0000000145FFF720

// 0x0000000141906220
void sub_0000000141906220(Object_141906220* pArg1, void* pArg2, Object_141906220_1* pArg3)
{
    pArg1->p08 = pArg2;
    pArg1->n10 = g_0000000145FFF720;
    pArg1->n20 = g_0000000145FFF720;
    pArg1->f58 = pArg3->f18;
    pArg1->f5C = pArg3->f1C;
    *(Object_141906220_2*)&pArg1->p50 = *(Object_141906220_2*)&pArg3->p20;
}
