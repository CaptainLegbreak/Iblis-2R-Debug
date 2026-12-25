// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142D888B0;
struct Object_142D888B0
{
    void* p00;                          // 0x00
};


// 0x0000000142D888B0
void* sub_0000000142D888B0(void* pArg1, Object_142D888B0* pArg2, int nArg3)
{
    void* pLocal2 = 0;
    pLocal2 = pArg2->p00;
    void* pLocal3 = pLocal2;
    void* pLocal4 = (void*)(long long)_InterlockedExchangePointer((void* volatile*)pArg1, pLocal3);
    void* pLocal1 = pLocal4;
    return pLocal1;
}
