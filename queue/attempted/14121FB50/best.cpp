// The code of 0x0000000141220130 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1412C1AC0;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412C1AC0(void*);   // 0x00000001412C1AC0

// 0x000000014121FB50
void* sub_000000014121FB50(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xD0, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 0xD0);
    return sub_00000001412C1AC0((Object_1412C1AC0*)pLocal1);
}
