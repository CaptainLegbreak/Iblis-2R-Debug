// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141065760;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141065760(Object_141065760*);   // 0x0000000141065760

// 0x00000001410581E0
void* sub_00000001410581E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)44, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 44);
    return sub_0000000141065760((Object_141065760*)pLocal1);
}
