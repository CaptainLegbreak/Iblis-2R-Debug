// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142D20290;
struct Object_142D20290
{
    unsigned char n00;                  // 0x00
};


// 0x0000000142D20290
void sub_0000000142D20290(void* pArg1, Object_142D20290* pArg2)
{
    unsigned char nLocal1 = pArg2->n00;
    _InterlockedExchange8((volatile char*)pArg1, (char)nLocal1);
}
