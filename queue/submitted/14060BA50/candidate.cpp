// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14060BA50;
struct Object_14060BA50
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void sub_000000014060BE40(void*);   // 0x000000014060BE40

// 0x000000014060BA50
void* sub_000000014060BA50(Object_14060BA50* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->nB8), 0, 64);
    sub_000000014060BE40(&pArg1->nB8);
    return pArg1;
}
