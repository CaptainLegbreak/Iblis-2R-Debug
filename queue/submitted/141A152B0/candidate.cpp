// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_141A152B0)(void*, void*, int);
struct Object_141A152B0;
struct Object_141A152B0_1;
struct Object_141A152B0_1
{
    char _unk0x00[0x20];
};
struct Object_141A152B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xAF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x227];
    Fn_141A152B0 p2D8;                      // 0x2D8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40

// 0x0000000141A152B0
int sub_0000000141A152B0(Object_141A152B0* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p2D8)
    {
        sub_00000001403965F0(&pArg1->nB0);
        Object_141A152B0_1 tLocal2;
        memset(&tLocal2, 0, 32);
        pArg1->p2D8(sub_000000014033DC20(&pArg1->n00), &tLocal2, 32);
        sub_00000001404E2D40(&pArg1->nB0, &tLocal2);
    }
    return nLocal1;
}
