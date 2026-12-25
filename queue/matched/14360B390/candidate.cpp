// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14360B390;
struct Object_14360B390_1;
struct Object_14360B390
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14360B390_1
{
    Object_14360B390* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014360C6E0(void*);   // 0x000000014360C6E0

// 0x000000014360B390
void sub_000000014360B390(Object_14360B390_1* pArg1)
{
    void* pLocal1 = pArg1->p00->p08;
    void* pLocal2 = ((void* (*)(void*, int, int))pLocal1)(pArg1, 56, 8);
    void* pLocal3 = sub_0000000140335550((void*)56, pLocal2);
    __stosb((unsigned char*)pLocal3, 0, 56);
    sub_000000014360C6E0(pLocal3);
}
