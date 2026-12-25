// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143F2F600(void*, void*);   // 0x0000000143F2F600
void* sub_0000000143F31300(void*);   // 0x0000000143F31300

// 0x0000000143F306F0
void* sub_0000000143F306F0(void* pArg1)
{
    void* pLocal1 = operator new(160);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 160);
        pLocal2 = sub_0000000143F31300(pLocal1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_0000000143F2F600(pArg1, pLocal2);
    return pArg1;
}
