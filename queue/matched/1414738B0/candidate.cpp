// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141077C80;
struct Object_1414738B0;
struct Object_1414738B0_1;
struct Object_1414738B0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
    float f24;                          // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    float f2C;                          // 0x2C
};
struct Object_1414738B0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141077C80(Object_141077C80*);   // 0x0000000141077C80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_000000014147D300(void*, void*);   // 0x000000014147D300

// 0x00000001414738B0
void* sub_00000001414738B0(Object_1414738B0_1* pArg1, int nArg2)
{
    Object_1414738B0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 24);
    tLocal1.n18 = -1;
    __stosb((unsigned char*)(&tLocal1.n1C), 0, 4);
    tLocal1.n20 = 2;
    tLocal1.f24 = -1.0f;
    tLocal1.n28 = 0;
    tLocal1.f2C = -1.0f;
    void* pLocal2 = &pArg1->n48;
    sub_000000014147D300(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141077C80((Object_141077C80*)(&pArg1->n48));
}
