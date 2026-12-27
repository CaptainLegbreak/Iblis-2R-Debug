// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_143EF9690;
struct Object_143EF9690_1;
struct Object_143EF9690_1
{
    char _unk0x00[0x870];
    unsigned char n870;                     // 0x870
};
struct Object_143EF9690
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000143EF9C20(void*);   // 0x0000000143EF9C20

// 0x0000000143EF9690
void* sub_0000000143EF9690(Object_143EF9690_1* pArg1, Object_143EF9690* pArg2)
{
    pArg2->n00 = sub_0000000140382210((unsigned long long)(sub_0000000143EF9C20(&pArg1->n870)));
    pArg2->n04 = 1;
    return pArg2;
}
