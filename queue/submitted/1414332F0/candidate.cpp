// The code of 0x0000000140F63210 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_141433B20;
struct Object_1414332F0;
struct Object_1414332F0
{
    char _unk0x00[0x58];
    unsigned char n540;                 // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141433B20(Object_141433B20*);   // 0x0000000141433B20

// 0x00000001414332F0
void sub_00000001414332F0(Object_1414332F0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1414332F0*)(&pArg1->n540))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x58, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x58);
        sub_0000000141433B20((Object_141433B20*)pLocal1);
    }
}
