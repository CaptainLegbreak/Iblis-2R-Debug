// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014306B970
void sub_000000014306B970(unsigned long long nArg1, void* pArg2)
{
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        void* pLocal1 = (void*)1;
        void* pLocal2 = sub_0000000140335550(pLocal1, (void*)nArg1);
        __stosb((unsigned char*)pLocal2, 0, (unsigned long long)pLocal1);
    }
}
