// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1403A62D0;
struct Object_1403A62D0
{
    unsigned long long n00;             // 0x00
};


// 0x00000001403A62D0
void* sub_00000001403A62D0(void* pArg1, Object_1403A62D0* pArg2, int nArg3)
{
    void* pLocal1 = 0;
    pLocal1 = (char*)pLocal1 + pArg2->n00;
    void* pLocal2 = pLocal1;
    void* pLocal3 = (void*)_InterlockedExchangeAdd64((volatile long long*)pArg1, (long long)pLocal2);
    void* pLocal4 = pLocal3;
    return pLocal4;
}
