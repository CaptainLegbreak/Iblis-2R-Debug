// The code of 0x000000014097E790 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14097E640;
struct Object_14097E640
{
    char _unk0x00[0xE8];
    unsigned char n30;                  // 0xE8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014097E640
void sub_000000014097E640(Object_14097E640* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E640*)(&pArg1->n30))
    {
        void* pLocal1 = sub_0000000140335550((void*)0xE8, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0xE8);
    }
}
