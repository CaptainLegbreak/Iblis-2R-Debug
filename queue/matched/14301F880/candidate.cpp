// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014301F9A0(void*);   // 0x000000014301F9A0

// 0x000000014301F880
void sub_000000014301F880(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)24, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 24);
    sub_000000014301F9A0(pLocal1);
}
