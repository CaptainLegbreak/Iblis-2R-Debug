// The code of 0x000000014093DC80 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14093DD60;
struct Object_14093DD60
{
    char _unk0x00[0xD0];
    unsigned char n24;                  // 0xD0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DD60
void sub_000000014093DD60(Object_14093DD60* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DD60*)(&pArg1->n24))
    {
        void* pLocal1 = sub_0000000140335550((void*)0xD0, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0xD0);
    }
}
