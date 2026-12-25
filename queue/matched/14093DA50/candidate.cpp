// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14093DA50;
struct Object_14093DA50
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DA50
void sub_000000014093DA50(Object_14093DA50* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DA50*)(&pArg1->n8C))
    {
        void* pLocal1 = sub_0000000140335550((void*)140, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 140);
    }
}
