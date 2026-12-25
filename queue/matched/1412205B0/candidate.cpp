// The code of 0x00000001412206D0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1412C0410;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412C0410(Object_1412C0410*);   // 0x00000001412C0410

// 0x00000001412205B0
void* sub_00000001412205B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x188, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 0x188);
    return sub_00000001412C0410((Object_1412C0410*)pLocal1);
}
