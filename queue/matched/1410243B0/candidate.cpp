// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_1410243B0;
struct Object_14102C790;
struct Object_14102C790_1;
struct Object_1410243B0
{
    char _unk0x00[0x13D020];
    unsigned char n13D020;                  // 0x13D020
};

void sub_000000014101DF20(void*);   // 0x000000014101DF20
void* sub_000000014101F4F0(void*, void*);   // 0x000000014101F4F0
bool sub_0000000141022F80(void*, void*);   // 0x0000000141022F80
void* sub_000000014102C200(void*);   // 0x000000014102C200
void* sub_000000014102C790(Object_14102C790_1*, Object_14102C790*);   // 0x000000014102C790

// 0x00000001410243B0
void sub_00000001410243B0(Object_1410243B0* pArg1, void* pArg2)
{
    for (int nLocal1 = sub_0000000140382210((unsigned long long)(sub_000000014102C200(&pArg1->n13D020))) - 1; nLocal1 >= 0; --nLocal1)
    {
        void* pLocal2 = &pArg1->n13D020;
        Object_14102C790* pLocal3 = (Object_14102C790*)sub_000000014101F4F0(pLocal2, (void*)(long long)nLocal1);
        if (sub_0000000141022F80(pArg2, pLocal3))
        {
            Object_14102C790_1* pLocal4 = (Object_14102C790_1*)(&pArg1->n13D020);
            sub_000000014102C790(pLocal4, pLocal3);
        }
    }
    sub_000000014101DF20(pArg2);
}
