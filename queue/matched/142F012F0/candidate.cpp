// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142F012F0;
struct Object_142F012F0_1;
struct Object_142F012F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142F012F0_1
{
    Object_142F012F0* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142F01570(void*);   // 0x0000000142F01570

// 0x0000000142F012F0
void sub_0000000142F012F0(Object_142F012F0_1* pArg1)
{
    void* pLocal1 = pArg1->p00->p08;
    void* pLocal2 = ((void* (*)(void*, int, int))pLocal1)(pArg1, 40, 8);
    void* pLocal3 = sub_0000000140335550((void*)40, pLocal2);
    __stosb((unsigned char*)pLocal3, 0, 40);
    sub_0000000142F01570(pLocal3);
}
