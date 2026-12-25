// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1450986D0;
struct Object_1450986D0
{
    unsigned char n00;                  // 0x00
};


// 0x00000001450986D0
bool sub_00000001450986D0(void* pArg1, Object_1450986D0* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    nLocal1 -= pArg2->n00;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = (unsigned char)_InterlockedExchangeAdd8((volatile char*)pArg1, (char)nLocal2);
    unsigned char nLocal4 = nLocal3;
    return *(bool*)&nLocal4;
}
