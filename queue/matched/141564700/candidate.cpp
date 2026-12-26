// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141564700;
struct Object_141564700
{
    unsigned char n00;                  // 0x00
};


// 0x0000000141564700
bool sub_0000000141564700(void* pArg1, Object_141564700* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    nLocal1 = pArg2->n00;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = (unsigned char)_InterlockedExchange8((volatile char*)pArg1, (char)nLocal2);
    unsigned char nLocal4 = nLocal3;
    return *(bool*)&nLocal4;
}
