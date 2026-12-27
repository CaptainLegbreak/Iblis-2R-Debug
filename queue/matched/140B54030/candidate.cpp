// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140B54030;
struct Object_140B54030
{
    char _unk0x00[0x1570];
    unsigned char n1570;                    // 0x1570
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140B59F70(void*);   // 0x0000000140B59F70

// 0x0000000140B54030
int sub_0000000140B54030(unsigned char nArg1)
{
    Object_140B54030* pLocal1 = (Object_140B54030*)DataTablesGetInstance(nArg1);
    return sub_0000000140382210((unsigned long long)(sub_0000000140B59F70(&pLocal1->n1570)));
}
