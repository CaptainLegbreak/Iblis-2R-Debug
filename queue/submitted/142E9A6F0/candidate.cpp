// The code of 0x000000014318FB60 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_142E9A6F0;
struct Object_142E9A6F0
{
    char _unk0x00[0x98];
    unsigned char n20;                  // 0x98
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142EA29F0(void*);   // 0x0000000142EA29F0

// 0x0000000142E9A6F0
void sub_0000000142E9A6F0(Object_142E9A6F0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142E9A6F0*)(&pArg1->n20))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x98, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x98);
        sub_0000000142EA29F0(pLocal1);
    }
}
