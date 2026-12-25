// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141092090;
struct Object_141092090
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};

extern float g_0000000149A69540;   // 0x0000000149A69540

// 0x0000000141092090
void* sub_0000000141092090(Object_141092090* pArg1)
{
    pArg1->f00 = 1.0f;
    pArg1->f04 = 1.0f;
    pArg1->f08 = 2.25f;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 0.0f;
    pArg1->f14 = g_0000000149A69540;
    pArg1->n18 = 0;
    __stosb((unsigned char*)(&pArg1->n20), 0, 8);
    return pArg1;
}
