// The code of 0x000000014097E470 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14097E320;
struct Object_14097E320
{
    char _unk0x00[0x8];
    unsigned char n2C;                  // 0x8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014097E320
void sub_000000014097E320(Object_14097E320* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E320*)(&pArg1->n2C))
    {
        void* pLocal1 = sub_0000000140335550((void*)8, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 8);
    }
}
