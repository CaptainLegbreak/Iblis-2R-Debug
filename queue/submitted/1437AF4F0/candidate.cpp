// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1437AF4F0;
struct Object_1437AF4F0_1;
struct Object_1437AF4F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1437AF4F0_1
{
    Object_1437AF4F0* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001437AF780(void*);   // 0x00000001437AF780

// 0x00000001437AF4F0
void* sub_00000001437AF4F0(Object_1437AF4F0_1* pArg1)
{
    void* pLocal1 = pArg1->p00->p08;
    void* pLocal2 = ((void* (*)(void*, int, int))pLocal1)(pArg1, 0x1690, 8);
    void* pLocal3 = sub_0000000140335550((void*)5776, pLocal2);
    __stosb((unsigned char*)pLocal3, 0, 5776);
    return sub_00000001437AF780(pLocal3);
}
