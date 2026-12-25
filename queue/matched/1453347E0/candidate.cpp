// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1453347E0;
struct Object_1453347E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};


// 0x00000001453347E0
void sub_00000001453347E0(Object_1453347E0* pArg1)
{
    while (_InterlockedCompareExchange((volatile long*)(&pArg1->n08), 1, 0))
    {
        _mm_pause();
    }
}
