// The code of 0x00000001412206D0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1412C13A0;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412C13A0(Object_1412C13A0*);   // 0x00000001412C13A0

// 0x00000001412207F0
void* sub_00000001412207F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x6A0, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 0x6A0);
    return sub_00000001412C13A0((Object_1412C13A0*)pLocal1);
}
