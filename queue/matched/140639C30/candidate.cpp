// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140639C30;
struct Object_140639C30
{
    char _unk0x00[0x1120];
    unsigned char n1120;                    // 0x1120
};

void* sub_00000001403A9650(void*);   // 0x00000001403A9650
// iblis: differs the result is used here
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140639C30
int DataTablesGetNumMissileStats(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_00000001403A9650(&((Object_140639C30*)DataTablesGetInstance(nArg1))->n1120)));
}
