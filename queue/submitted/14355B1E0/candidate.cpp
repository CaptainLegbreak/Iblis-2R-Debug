// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014355C3E0(void*);   // 0x000000014355C3E0

// 0x000000014355B1E0
void sub_000000014355B1E0(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)56, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 56);
    sub_000000014355C3E0(pLocal1);
}
