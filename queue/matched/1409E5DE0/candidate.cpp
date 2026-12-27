// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_1409E5DE0;
struct Object_1409E5DE0
{
    char _unk0x00[0x1208];
    unsigned char n1208;                    // 0x1208
};

void* sub_0000000140420FD0(void*);   // 0x0000000140420FD0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001409E5DE0
int sub_00000001409E5DE0(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_0000000140420FD0(&((Object_1409E5DE0*)DataTablesGetInstance(nArg1))->n1208)));
}
