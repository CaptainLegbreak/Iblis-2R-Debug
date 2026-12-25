// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14093DE40;
struct Object_14093DE40
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DE40
void sub_000000014093DE40(Object_14093DE40* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DE40*)(&pArg1->n12C))
    {
        void* pLocal1 = sub_0000000140335550((void*)300, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 300);
    }
}
