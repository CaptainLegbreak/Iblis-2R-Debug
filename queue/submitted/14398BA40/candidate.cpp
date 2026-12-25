// The code of 0x0000000145A56450 with other addresses and constants; the names are placeholders.
#include "intrin.h"


void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014398CE70(void*);   // 0x000000014398CE70

// 0x000000014398BA40
void sub_000000014398BA40(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x50, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 0x50);
    sub_000000014398CE70(pLocal1);
}
