// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140354860;
struct Object_140351230;
struct Object_140351230
{
    char _unk0x00[0x90];
    unsigned char n48;                  // 0x90
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140354860(Object_140354860*);   // 0x0000000140354860

// 0x0000000140351230
void sub_0000000140351230(Object_140351230* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140351230*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x90, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x90);
        sub_0000000140354860((Object_140354860*)pLocal1);
    }
}
