// The code of 0x000000014315FAD0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1435501C0;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435501C0(Object_1435501C0*);   // 0x00000001435501C0

// 0x000000014354FE00
void* sub_000000014354FE00(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)32, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 32);
    return sub_00000001435501C0((Object_1435501C0*)pLocal1);
}
