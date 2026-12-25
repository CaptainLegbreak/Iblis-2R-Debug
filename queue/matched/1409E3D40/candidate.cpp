// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1409E4840;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001409E4840(Object_1409E4840*);   // 0x00000001409E4840

// 0x00000001409E3D40
void* sub_00000001409E3D40(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)88, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 88);
    return sub_00000001409E4840((Object_1409E4840*)pLocal1);
}
