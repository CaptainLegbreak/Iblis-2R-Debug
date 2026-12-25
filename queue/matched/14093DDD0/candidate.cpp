// The code of 0x000000014093DE40 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14093DDD0;
struct Object_14093DDD0
{
    char _unk0x00[0x2EC];
    unsigned char n12C;                 // 0x2EC
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DDD0
void sub_000000014093DDD0(Object_14093DDD0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DDD0*)(&pArg1->n12C))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x2EC, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x2EC);
    }
}
