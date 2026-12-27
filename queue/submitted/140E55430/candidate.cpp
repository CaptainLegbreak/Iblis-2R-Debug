// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140E55430;
struct Object_140E55430
{
    char _unk0x00[0x1290];
    unsigned char n1290;                    // 0x1290
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1E10(void*);   // 0x0000000140AD1E10

// 0x0000000140E55430
int DataTablesGetNumMonEquip(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_0000000140AD1E10(&((Object_140E55430*)DataTablesGetInstance(nArg1))->n1290)));
}
