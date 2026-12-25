// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415539F0;
struct Object_1415539F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141108DD0(void**);   // 0x0000000141108DD0

// 0x00000001415539F0
void sub_00000001415539F0(Object_1415539F0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1415539F0*)(&pArg1->n08))
    {
        void* pLocal1 = sub_0000000140335550((void*)8, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 8);
        sub_0000000141108DD0((void**)pLocal1);
    }
}
