// The code of 0x0000000140F63210 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1414C2460;
struct Object_141553A70;
struct Object_141553A70
{
    char _unk0x00[0x10];
    unsigned char n540;                 // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001414C2460(void*);   // 0x00000001414C2460

// 0x0000000141553A70
void sub_0000000141553A70(Object_141553A70* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141553A70*)(&pArg1->n540))
    {
        void* pLocal1 = sub_0000000140335550((void*)16, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 16);
        sub_00000001414C2460((Object_1414C2460*)pLocal1);
    }
}
