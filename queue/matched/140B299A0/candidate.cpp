// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140B299A0;
struct Object_140B299A0
{
    char _unk0x00[0x240];
    unsigned char n240;                     // 0x240
};

void* sub_00000001408B8650(void*);   // 0x00000001408B8650
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140B299A0
int DataTablesGetNumMagicProperties(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_00000001408B8650(&((Object_140B299A0*)DataTablesGetInstance(nArg1))->n240)));
}
