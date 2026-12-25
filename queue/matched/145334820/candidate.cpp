// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145334820;
struct Object_145334820
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};


// 0x0000000145334820
void sub_0000000145334820(Object_145334820* pArg1)
{
    _InterlockedExchange((volatile long*)(&pArg1->n08), 0);
}
