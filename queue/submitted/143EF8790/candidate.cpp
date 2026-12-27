// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_143EF8790;
struct Object_143EF8790_1;
struct Object_143EF8790_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143EF8790
{
    char _unk0x00[0x870];
    unsigned char n870;                     // 0x870
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_0000000143EF9C20(void*);   // 0x0000000143EF9C20

// 0x0000000143EF8790
void* sub_0000000143EF8790(Object_143EF8790* pArg1, Object_143EF8790_1* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140382210((unsigned long long)((char*)sub_0000000143EF9C20(&pArg1->n870) - 1));
    int nLocal2 = 0;
    pArg2->n00 = *(int*)sub_0000000140352A80(&pArg3, &nLocal2, &nLocal1);
    pArg2->n04 = 0;
    return pArg2;
}
