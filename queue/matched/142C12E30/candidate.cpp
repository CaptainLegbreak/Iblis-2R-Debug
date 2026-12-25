// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142C94E20;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142C94E20(Object_142C94E20*);   // 0x0000000142C94E20

// 0x0000000142C12E30
void* sub_0000000142C12E30(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)2136, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 2136);
    return sub_0000000142C94E20((Object_142C94E20*)pLocal1);
}
