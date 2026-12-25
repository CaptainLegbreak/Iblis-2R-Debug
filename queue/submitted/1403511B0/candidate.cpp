// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1403547C0;
struct Object_1403511B0;
struct Object_1403511B0
{
    char _unk0x00[0x88];
    unsigned char n48;                  // 0x88
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403547C0(Object_1403547C0*);   // 0x00000001403547C0

// 0x00000001403511B0
void sub_00000001403511B0(Object_1403511B0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403511B0*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x88, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x88);
        sub_00000001403547C0((Object_1403547C0*)pLocal1);
    }
}
