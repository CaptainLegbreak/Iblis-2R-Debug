// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140A05100(void*);   // 0x0000000140A05100

// 0x0000000140A048F0
void D2UnitStrc_Alloc(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)448, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 448);
    sub_0000000140A05100(pLocal1);
}
