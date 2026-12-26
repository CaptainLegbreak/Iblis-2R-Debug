#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140343890;
struct Object_140343890_1;
struct Object_140343890
{
    int n00;                            // 0x00
};
struct Object_140343890_1
{
    int n00;                            // 0x00
};


// 0x0000000140343890
bool bcAtomicCompareExchangeStrong(void* pArg1, Object_140343890* pArg2, Object_140343890_1* pArg3, int nArg4)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = nLocal1;
    int nLocal4 = pArg3->n00;
    nLocal1 = _InterlockedCompareExchange((long volatile*)pArg1, (long)nLocal4, (long)nLocal2);
    unsigned char nLocal5;
    if (nLocal1 != nLocal2)
    {
        pArg2->n00 = nLocal1;
        nLocal5 = 0;
    }
    else
    {
        nLocal5 = 1;
    }
    return *(bool*)&nLocal5;
}
