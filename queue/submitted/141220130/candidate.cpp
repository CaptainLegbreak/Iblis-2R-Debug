// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1412BE8D0;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412BE8D0(Object_1412BE8D0*);   // 0x00000001412BE8D0

// 0x0000000141220130
void* sub_0000000141220130(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)5416, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 5416);
    return sub_00000001412BE8D0((Object_1412BE8D0*)pLocal1);
}
