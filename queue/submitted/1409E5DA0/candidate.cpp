// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_1409E5DA0;
struct Object_1409E5DA0
{
    char _unk0x00[0x1348];
    unsigned char n1348;                    // 0x1348
};

void* sub_000000014068C070(void*);   // 0x000000014068C070
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001409E5DA0
int DataTablesGetNumItemTypes(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_000000014068C070(&((Object_1409E5DA0*)DataTablesGetInstance(nArg1))->n1348)));
}
