// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1430593F0;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001430593F0(Object_1430593F0*);   // 0x00000001430593F0

// 0x0000000143051790
void* sub_0000000143051790(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)768, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 768);
    return sub_00000001430593F0((Object_1430593F0*)pLocal1);
}
