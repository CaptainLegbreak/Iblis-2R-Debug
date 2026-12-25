// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14097E400;
struct Object_14097E400
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014097E400
void sub_000000014097E400(Object_14097E400* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E400*)(&pArg1->nC0))
    {
        void* pLocal1 = sub_0000000140335550((void*)192, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 192);
    }
}
