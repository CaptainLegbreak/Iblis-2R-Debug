// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140AC1780;
struct Object_140AC1780
{
    char _unk0x00[0x1140];
    unsigned char n1140;                    // 0x1140
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1DD0(void*);   // 0x0000000140AD1DD0

// 0x0000000140AC1780
int sub_0000000140AC1780(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_0000000140AD1DD0(&((Object_140AC1780*)DataTablesGetInstance(nArg1))->n1140)));
}
