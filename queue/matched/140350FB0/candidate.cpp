// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140354540;
struct Object_140350FB0;
struct Object_140350FB0
{
    char _unk0x00[0x40];
    unsigned char n48;                  // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140354540(Object_140354540*);   // 0x0000000140354540

// 0x0000000140350FB0
void sub_0000000140350FB0(Object_140350FB0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140350FB0*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)64, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 64);
        sub_0000000140354540((Object_140354540*)pLocal1);
    }
}
