// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1403835D0;
struct Object_14037F090;
struct Object_14037F090
{
    char _unk0x00[0x68];
    unsigned char n48;                  // 0x68
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403835D0(Object_1403835D0*);   // 0x00000001403835D0

// 0x000000014037F090
void sub_000000014037F090(Object_14037F090* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14037F090*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x68, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x68);
        sub_00000001403835D0((Object_1403835D0*)pLocal1);
    }
}
