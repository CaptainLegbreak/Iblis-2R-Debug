// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145098500;
struct Object_145098500
{
    char n00;                           // 0x00
};


// 0x0000000145098500
char sub_0000000145098500(void* pArg1, Object_145098500* pArg2, int nArg3)
{
    char nLocal1 = 0;
    nLocal1 += pArg2->n00;
    unsigned char nLocal2 = (unsigned char)nLocal1;
    unsigned char nLocal3 = (unsigned char)_InterlockedExchangeAdd8((char volatile*)pArg1, (char)nLocal2);
    unsigned char nLocal4 = nLocal3;
    return (char)nLocal4;
}
