// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14121A0E0;
struct Object_14121A0E0
{
    int n00;                            // 0x00
};


// 0x000000014121A0E0
int sub_000000014121A0E0(void* pArg1, Object_14121A0E0* pArg2, int nArg3)
{
    int nLocal1 = 0;
    nLocal1 -= pArg2->n00;
    int nLocal2 = nLocal1;
    int nLocal3 = _InterlockedExchangeAdd((volatile long*)pArg1, nLocal2);
    int nLocal4 = nLocal3;
    return nLocal4;
}
