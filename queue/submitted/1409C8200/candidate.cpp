// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_1409C8200;
struct Object_1409C8200
{
    char _unk0x00[0x1480];
    unsigned char n1480;                    // 0x1480
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_00000001409D1290(void*);   // 0x00000001409D1290

// 0x00000001409C8200
int DataTablesGetNumLevelGroups(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_00000001409D1290(&((Object_1409C8200*)DataTablesGetInstance(nArg1))->n1480)));
}
