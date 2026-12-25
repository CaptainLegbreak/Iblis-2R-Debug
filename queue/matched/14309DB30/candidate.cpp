// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14309DB30;
struct Object_14309DB30_1;
struct Object_14309DB30
{
    unsigned char n00;                  // 0x00
};
struct Object_14309DB30_1
{
    unsigned char n00;                  // 0x00
};


// 0x000000014309DB30
void sub_000000014309DB30(Object_14309DB30_1* pArg1, Object_14309DB30* pArg2, int nArg3)
{
    unsigned char nLocal1 = pArg2->n00;
    unsigned char nLocal2 = nLocal1;
    if (nArg3 != 5)
    {
        pArg1->n00 = nLocal2;
        return;
    }
    _InterlockedExchange8((volatile char*)pArg1, (char)nLocal2);
}
