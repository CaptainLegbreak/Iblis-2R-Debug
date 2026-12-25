// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141554CD0;
struct Object_141857F20;
struct Object_141857F20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
};

extern __m128 g_0000000145FF26C0;   // 0x0000000145FF26C0
void* sub_0000000141554CD0(Object_141554CD0*);   // 0x0000000141554CD0

// 0x0000000141857F20
void* sub_0000000141857F20(Object_141857F20* pArg1)
{
    sub_0000000141554CD0((Object_141554CD0*)pArg1);
    pArg1->n00 = 4;
    pArg1->n20 = g_0000000145FF26C0;
    pArg1->n30 = g_0000000145FF26C0;
    pArg1->f40 = 0.0f;
    pArg1->f44 = 5.0f;
    pArg1->f48 = 0.699999988f;
    return pArg1;
}
