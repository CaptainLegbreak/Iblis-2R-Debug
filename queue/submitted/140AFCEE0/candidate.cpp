// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140AFD570;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140AFD570(Object_140AFD570*);   // 0x0000000140AFD570

// 0x0000000140AFCEE0
void* sub_0000000140AFCEE0(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)96, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 96);
    return sub_0000000140AFD570((Object_140AFD570*)pLocal1);
}
