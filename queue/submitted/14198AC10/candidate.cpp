// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14198AC10;
struct Object_14198AC10
{
    void* p00;                          // 0x00
};


// 0x000000014198AC10
void* sub_000000014198AC10(void* pArg1, Object_14198AC10* pArg2, int nArg3)
{
    void* pLocal1 = 0;
    pLocal1 = (void*)((char*)pLocal1 - (char*)pArg2->p00);
    void* pLocal2 = pLocal1;
    void* pLocal3 = (void*)_InterlockedExchangeAdd64((volatile long long*)pArg1, (long long)pLocal2);
    void* pLocal4 = pLocal3;
    return pLocal4;
}
