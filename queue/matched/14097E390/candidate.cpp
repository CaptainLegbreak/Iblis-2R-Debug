// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14097E390;
struct Object_14097E390
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014097E390
void sub_000000014097E390(Object_14097E390* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E390*)(&pArg1->n20))
    {
        void* pLocal1 = sub_0000000140335550((void*)32, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 32);
    }
}
