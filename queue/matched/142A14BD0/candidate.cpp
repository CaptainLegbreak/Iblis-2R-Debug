// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0

// 0x0000000142A14BD0
void* sub_0000000142A14BD0(void* pArg1)
{
    void* pLocal2 = (void*)1;
    void* pLocal3 = sub_000000014299C2E0(pArg1 > (void*)1 ? pArg1 : (void*)1);
    void* pLocal4 = pLocal2;
    void* pLocal1 = sub_0000000140335550(pLocal4, pLocal3);
    __stosb((unsigned char*)pLocal1, 0, (unsigned long long)pLocal2);
    return pLocal1;
}
