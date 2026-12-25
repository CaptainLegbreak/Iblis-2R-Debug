// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14309EA30;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014309EA30(Object_14309EA30*);   // 0x000000014309EA30

// 0x000000014309D830
void* sub_000000014309D830(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)312, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 312);
    return sub_000000014309EA30((Object_14309EA30*)pLocal1);
}
