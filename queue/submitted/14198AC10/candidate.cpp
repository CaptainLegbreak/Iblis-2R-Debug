// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14198AC10;
struct Object_14198AC10
{
    void* p00;                          // 0x00
};


// 0x000000014198AC10
void* sub_000000014198AC10(void* pArg1, Object_14198AC10* b, int nArg3)
{
    void* n = 0;
    n = (void*)((char*)n - (char*)b->p00);
    void* pLocal2 = n;
    void* pLocal3 = (void*)_InterlockedExchangeAdd64((volatile long long*)pArg1, (long long)pLocal2);
    void* p = pLocal3;
    return p;
}
