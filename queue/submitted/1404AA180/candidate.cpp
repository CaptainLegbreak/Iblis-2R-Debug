// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1404AAA20;
struct Object_1404AA180;
struct Object_1404AA180
{
    char _unk0x00[0x70];
    unsigned char n48;                  // 0x70
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404AAA20(Object_1404AAA20*);   // 0x00000001404AAA20

// 0x00000001404AA180
void sub_00000001404AA180(Object_1404AA180* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1404AA180*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x70, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x70);
        sub_00000001404AAA20((Object_1404AAA20*)pLocal1);
    }
}
