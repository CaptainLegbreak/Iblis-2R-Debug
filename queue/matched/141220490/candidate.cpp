// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1412BFA90;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412BFA90(Object_1412BFA90*);   // 0x00000001412BFA90

// 0x0000000141220490
void* sub_0000000141220490(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)2640, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 2640);
    return sub_00000001412BFA90((Object_1412BFA90*)pLocal1);
}
