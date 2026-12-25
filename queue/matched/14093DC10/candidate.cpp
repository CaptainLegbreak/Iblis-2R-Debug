// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14093DC10;
struct Object_14093DC10
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DC10
void sub_000000014093DC10(Object_14093DC10* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DC10*)(&pArg1->n84))
    {
        void* pLocal1 = sub_0000000140335550((void*)132, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 132);
    }
}
