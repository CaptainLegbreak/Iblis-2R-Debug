// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1419BCEB0;
struct Object_1419C1F90;
struct Object_1419C1F90_1;
struct Object_1419C1F90
{
    char _unk0x00[0x8];
    Object_1419C1F90_1* p08;            // 0x08
};
struct Object_1419C1F90_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};

void sub_00000001419BCEB0(Object_1419BCEB0*, Object_1419BCEB0*);   // 0x00000001419BCEB0

// 0x00000001419C1F90
void sub_00000001419C1F90(Object_1419C1F90* pArg1)
{
    if (pArg1->p08 && !_InterlockedDecrement((volatile long*)(&pArg1->p08->n2C)))
    {
        sub_00000001419BCEB0((Object_1419BCEB0*)pArg1->p08, 0);
    }
    pArg1->p08 = 0;
}
