// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_1403A8560;
struct Object_1403A8560
{
    char _unk0x00[0xF58];
    unsigned char nF58;                     // 0xF58
};

void* sub_00000001403A9670(void*);   // 0x00000001403A9670
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001403A8560
int DataTablesGetMonsterCount(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_00000001403A9670(&((Object_1403A8560*)DataTablesGetInstance(nArg1))->nF58)));
}
