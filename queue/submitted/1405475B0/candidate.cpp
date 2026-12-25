// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1405475B0;
struct Object_1405475B0
{
    int n00;                            // 0x00
};


// 0x00000001405475B0
void sub_00000001405475B0(void* pArg1, Object_1405475B0* pArg2)
{
    int nLocal1 = pArg2->n00;
    _InterlockedExchange((volatile long*)pArg1, nLocal1);
}
