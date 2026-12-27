// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141800130;
struct Object_141800130_1;
struct Object_141800130
{
    long long _unk0x00[4];
};
struct Object_141800130_1
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    unsigned short n40;                 // 0x40
    unsigned char n42;                  // 0x42
};

extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060

extern Object_141800130 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141800130
void* sub_0000000141800130(Object_141800130_1* pArg1)
{
    *(Object_141800130*)pArg1 = g_000000014826EEC0;
    pArg1->n20 = g_0000000145FEB060;
    pArg1->f30 = 1.0f;
    pArg1->f34 = 1.0f;
    pArg1->f38 = 1.0f;
    pArg1->f3C = 0.100000001f;
    pArg1->n40 = 0;
    pArg1->n42 = 4;
    return pArg1;
}
