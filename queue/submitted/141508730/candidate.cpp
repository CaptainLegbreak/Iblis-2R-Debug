// The code of 0x00000001412206D0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14152B5A0;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014152B5A0(Object_14152B5A0*);   // 0x000000014152B5A0

// 0x0000000141508730
void* sub_0000000141508730(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x190, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 0x190);
    return sub_000000014152B5A0((Object_14152B5A0*)pLocal1);
}
