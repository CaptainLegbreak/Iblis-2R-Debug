// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14357F030;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435329A0(void*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_000000014357F030(Object_14357F030*);   // 0x000000014357F030

// 0x000000014357ED20
void* sub_000000014357ED20(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001435329A0(pArg1, (void*)32, (void*)8, pArg2, nArg3);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 32);
    return sub_000000014357F030((Object_14357F030*)pLocal2);
}
