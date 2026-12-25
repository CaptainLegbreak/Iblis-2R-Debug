// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void sub_0000000142DA8670(void*, void*);   // 0x0000000142DA8670
void* sub_0000000142DDCC50(void*);   // 0x0000000142DDCC50
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142DD0D20
void* sub_0000000142DD0D20(void* pArg1)
{
    void* pLocal1 = operator new(96);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 96);
        pLocal2 = sub_0000000142DDCC50(pLocal1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_0000000142DA8670(pArg1, pLocal2);
    return pArg1;
}
