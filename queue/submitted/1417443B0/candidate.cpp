// The code of 0x00000001412206D0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14177E9A0;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014177E9A0(Object_14177E9A0*);   // 0x000000014177E9A0

// 0x00000001417443B0
void* sub_00000001417443B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)32, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 32);
    return sub_000000014177E9A0((Object_14177E9A0*)pLocal1);
}
