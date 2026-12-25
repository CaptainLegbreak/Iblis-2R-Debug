// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140547470;
struct Object_140547470
{
    int n00;                            // 0x00
};


// 0x0000000140547470
int sub_0000000140547470(void* pArg1, Object_140547470* pArg2, int nArg3)
{
    int nLocal1 = 0;
    nLocal1 = pArg2->n00;
    int nLocal2 = nLocal1;
    int nLocal3 = _InterlockedExchange((volatile long*)pArg1, nLocal2);
    int nLocal4 = nLocal3;
    return nLocal4;
}
