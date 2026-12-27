// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_1404D4850;
struct Object_1404D4850
{
    char _unk0x00[0x11B0];
    unsigned char n11B0;                    // 0x11B0
};

void* sub_000000014039A190(void*);   // 0x000000014039A190
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001404D4850
int DataTablesGetNumSkills(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_000000014039A190(&((Object_1404D4850*)DataTablesGetInstance(nArg1))->n11B0)));
}
