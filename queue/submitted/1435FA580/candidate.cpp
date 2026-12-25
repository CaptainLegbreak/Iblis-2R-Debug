// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001435FB360(void*);   // 0x00000001435FB360

// 0x00000001435FA580
void sub_00000001435FA580(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)80, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 80);
    sub_00000001435FB360(pLocal1);
}
