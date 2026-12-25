// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140354960;
struct Object_1403512B0;
struct Object_1403512B0
{
    char _unk0x00[0x30];
    unsigned char n48;                  // 0x30
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140354960(Object_140354960*);   // 0x0000000140354960

// 0x00000001403512B0
void sub_00000001403512B0(Object_1403512B0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403512B0*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)48, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 48);
        sub_0000000140354960((Object_140354960*)pLocal1);
    }
}
