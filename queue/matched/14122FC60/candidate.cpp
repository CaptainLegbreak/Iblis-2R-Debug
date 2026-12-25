// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14122FC60;
struct Object_14122FC60_1;
struct Object_14122FC60
{
    char _unk0x00[0x84];
    float f84;                          // 0x84
    unsigned char n88;                  // 0x88
    char _unk0x89[0x83];
    float f10C;                         // 0x10C
};
struct Object_14122FC60_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D1F80(void*);   // 0x00000001413D1F80
void* sub_00000001413F5C70(void*, void*);   // 0x00000001413F5C70

// 0x000000014122FC60
void* sub_000000014122FC60(Object_14122FC60_1* pArg1, int nArg2)
{
    Object_14122FC60 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 132);
    sub_0000000141061040(&tLocal1);
    tLocal1.f84 = 1.0f;
    __stosb((unsigned char*)(&tLocal1.n88), 0, 132);
    sub_0000000141061040(&tLocal1.n88);
    tLocal1.f10C = 0.0f;
    void* pLocal2 = &pArg1->n48;
    sub_00000001413F5C70(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D1F80(&pArg1->n48);
}
