// The code of 0x0000000140351030 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1404B6260;
struct Object_1404B5C00;
struct Object_1404B5C00
{
    char _unk0x00[0x50];
    unsigned char n48;                  // 0x50
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404B6260(Object_1404B6260*);   // 0x00000001404B6260

// 0x00000001404B5C00
void sub_00000001404B5C00(Object_1404B5C00* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1404B5C00*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x50, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x50);
        sub_00000001404B6260((Object_1404B6260*)pLocal1);
    }
}
