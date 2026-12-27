// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_1406460D0;
struct Object_1406460D0
{
    char _unk0x00[0x1300];
    unsigned char n1300;                    // 0x1300
};

void* sub_000000014064A100(void*);   // 0x000000014064A100
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001406460D0
int DataTablesGetNumItemUICategories(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_000000014064A100(&((Object_1406460D0*)DataTablesGetInstance(nArg1))->n1300)));
}
