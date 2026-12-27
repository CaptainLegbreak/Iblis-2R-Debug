// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140CBDAA0;
struct Object_140CBDAA0
{
    char _unk0x00[0x1448];
    unsigned char n1448;                    // 0x1448
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1ED0(void*);   // 0x0000000140AD1ED0

// 0x0000000140CBDAA0
int DataTablesGetMonsterUniqueCount(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_0000000140AD1ED0(&((Object_140CBDAA0*)DataTablesGetInstance(nArg1))->n1448)));
}
