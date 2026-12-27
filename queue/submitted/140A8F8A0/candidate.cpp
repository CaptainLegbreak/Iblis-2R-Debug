// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x12A8];
    unsigned char n12A8;                    // 0x12A8
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1DB0(void*);   // 0x0000000140AD1DB0

// 0x0000000140A8F8A0
int sub_0000000140A8F8A0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return sub_0000000140382210((unsigned long long)(sub_0000000140AD1DB0(&pLocal1->n12A8)));
}
