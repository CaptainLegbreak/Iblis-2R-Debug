// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145098B50;
struct Object_145098B50
{
    unsigned short n00;                 // 0x00
};


// 0x0000000145098B50
void sub_0000000145098B50(void* pArg1, Object_145098B50* pArg2)
{
    unsigned short nLocal1 = pArg2->n00;
    _InterlockedExchange16((volatile short*)pArg1, (short)nLocal1);
}
