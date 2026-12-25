// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1412C0910;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412C0910(Object_1412C0910*);   // 0x00000001412C0910

// 0x00000001412206D0
void* sub_00000001412206D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)752, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 752);
    return sub_00000001412C0910((Object_1412C0910*)pLocal1);
}
