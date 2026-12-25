// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_00000001437A4E70(void*, void*);   // 0x00000001437A4E70
bool sub_00000001437A4EA0(void*, ...);   // 0x00000001437A4EA0

// 0x00000001437A4E10
bool sub_00000001437A4E10(void* pArg1)
{
    void* pLocal1;
    int nLocal2;
    if (sub_00000001437A4EA0(sub_00000001437A4E70(&pLocal1, &pArg1)) && (__debugbreak(), false))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal2 + 0);
}
