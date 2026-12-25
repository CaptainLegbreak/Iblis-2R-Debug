// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1419C1DB0;
struct Object_1419C1DB0_1;
struct Object_1419C1DB0
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_1419C1DB0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_00000001419C1F90(void*);   // 0x00000001419C1F90

// 0x00000001419C1DB0
void sub_00000001419C1DB0(Object_1419C1DB0_1* pArg1, Object_1419C1DB0* pArg2)
{
    if (pArg2)
    {
        _InterlockedIncrement((volatile long*)(&pArg2->n2C));
    }
    sub_00000001419C1F90(pArg1);
    pArg1->p08 = pArg2;
}
