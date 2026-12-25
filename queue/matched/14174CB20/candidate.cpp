// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14174CB20;
struct Object_14174CB20_1;
struct Object_14174CB20
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_14174CB20_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001417910F0(void*);   // 0x00000001417910F0
void sub_00000001417985B0(void*, void*);   // 0x00000001417985B0

// 0x000000014174CB20
void sub_000000014174CB20(Object_14174CB20_1* pArg1, int nArg2)
{
    Object_14174CB20 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 40);
    tLocal1.n28 = 0;
    tLocal1.n29 = 1;
    void* pLocal2 = &pArg1->n48;
    sub_00000001417985B0(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001417910F0(&pArg1->n48);
}
