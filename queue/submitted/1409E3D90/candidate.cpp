// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001409E4880(void*);   // 0x00000001409E4880

// 0x00000001409E3D90
void sub_00000001409E3D90(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)40, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 40);
    sub_00000001409E4880(pLocal1);
}
