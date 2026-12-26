// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141976B00;
struct Object_141976B00
{
    short n00;                          // 0x00
};


// 0x0000000141976B00
short sub_0000000141976B00(void* pArg1, Object_141976B00* pArg2, int nArg3)
{
    short nLocal1 = 0;
    nLocal1 -= pArg2->n00;
    alignas(2) unsigned short nLocal2 = (unsigned short)nLocal1;
    alignas(2) unsigned short nLocal3 = (unsigned short)_InterlockedExchangeAdd16((short volatile*)pArg1, (short)nLocal2);
    unsigned short nLocal4 = nLocal3;
    return (short)nLocal4;
}
