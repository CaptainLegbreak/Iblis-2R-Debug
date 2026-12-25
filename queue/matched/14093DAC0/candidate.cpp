// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14093DAC0;
struct Object_14093DAC0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DAC0
void sub_000000014093DAC0(Object_14093DAC0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DAC0*)(&pArg1->n02))
    {
        void* pLocal1 = sub_0000000140335550((void*)2, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 2);
    }
}
