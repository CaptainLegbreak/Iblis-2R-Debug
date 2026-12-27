// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc
{
    char _unk0x00[0x18A8];
    unsigned char n18A8;                    // 0x18A8
};

void* sub_000000014039A1F0(void*);   // 0x000000014039A1F0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_00000001409CC800(void*);   // 0x00000001409CC800

// 0x00000001409B63F0
void* sub_00000001409B63F0(unsigned char nArg1, int* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    *pArg2 = sub_0000000140382210((unsigned long long)(sub_000000014039A1F0(&pLocal1->n18A8)));
    return sub_00000001409CC800(&pLocal1->n18A8);
}
