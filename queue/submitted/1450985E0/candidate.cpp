// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1450985E0;
struct Object_1450985E0
{
    unsigned short n00;                 // 0x00
};


// 0x00000001450985E0
unsigned short sub_00000001450985E0(void* pArg1, Object_1450985E0* pArg2, int nArg3)
{
    unsigned short nLocal1 = 0;
    nLocal1 += pArg2->n00;
    alignas(2) unsigned short nLocal2 = nLocal1;
    alignas(2) unsigned short nLocal3 = (unsigned short)_InterlockedExchangeAdd16((short volatile*)pArg1, (short)nLocal2);
    unsigned short nLocal4 = nLocal3;
    return (unsigned short)nLocal4;
}
