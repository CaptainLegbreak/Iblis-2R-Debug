// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140FB0B50;
struct Object_140FB0B50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x3B];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x32];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    char _unk0x92[0x3E];
    int nD0;                            // 0xD0
    unsigned char nD4;                  // 0xD4
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

// 0x0000000140FB0B50
void* sub_0000000140FB0B50(Object_140FB0B50* pArg1)
{
    pArg1->n00 = 17;
    pArg1->n04 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = *(unsigned char*)gszEmptyAssertText;
    __stosb((unsigned char*)(&pArg1->n11), 0, 60);
    __stosb((unsigned char*)(&pArg1->n4D), 0, 50);
    pArg1->p80 = 0;
    pArg1->p88 = 0;
    pArg1->n90 = *(unsigned char*)gszEmptyAssertText;
    __stosb((unsigned char*)(&pArg1->n91), 0, 60);
    pArg1->nD0 = 0;
    __stosb((unsigned char*)(&pArg1->nD4), 0, 52);
    return pArg1;
}
