// The code of 0x0000000141220130 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1412BF820;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412BF820(Object_1412BF820*);   // 0x00000001412BF820

// 0x0000000141220370
void* sub_0000000141220370(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x468, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 0x468);
    return sub_00000001412BF820((Object_1412BF820*)pLocal1);
}
