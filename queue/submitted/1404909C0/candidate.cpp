// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void sub_0000000140490750(void*, void*);   // 0x0000000140490750
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001404909C0
void* sub_00000001404909C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = operator new[]((unsigned long long)pLocal1);
    void* pLocal3;
    if (pLocal2)
    {
        __stosb((unsigned char*)pLocal2, 0, (unsigned long long)pLocal1);
        pLocal3 = pLocal2;
    }
    else
    {
        pLocal3 = 0;
    }
    sub_0000000140490750(pArg1, pLocal3);
    return pArg1;
}
