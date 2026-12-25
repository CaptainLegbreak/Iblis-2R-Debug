// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140383710;
struct Object_14037F190;
struct Object_14037F190
{
    char _unk0x00[0x60];
    unsigned char n48;                  // 0x60
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140383710(Object_140383710*);   // 0x0000000140383710

// 0x000000014037F190
void sub_000000014037F190(Object_14037F190* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14037F190*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x60, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x60);
        sub_0000000140383710((Object_140383710*)pLocal1);
    }
}
