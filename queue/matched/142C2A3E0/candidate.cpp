// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1411228D0;
struct Object_142C2A3E0;
struct Object_142C2A3E0_1;
struct Object_142C2A3E0
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x3];
    int n88;                            // 0x88
};
struct Object_142C2A3E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001411228D0(Object_1411228D0*);   // 0x00000001411228D0
void* sub_0000000142CF4590(void*, void*);   // 0x0000000142CF4590

// 0x0000000142C2A3E0
void* sub_0000000142C2A3E0(Object_142C2A3E0_1* pArg1, int nArg2)
{
    Object_142C2A3E0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 132);
    sub_0000000141061040(&tLocal1);
    tLocal1.n84 = 1;
    tLocal1.n88 = -1;
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4590(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001411228D0((Object_1411228D0*)(&pArg1->n48));
}
