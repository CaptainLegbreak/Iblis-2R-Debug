// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_1409D4040;
struct Object_1409D4040_1;
struct Object_1409D4040
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
};
struct Object_1409D4040_1
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};

void* sub_00000001405780A0(void*);   // 0x00000001405780A0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001409D4040
int DataTablesGetNumStateBlocks(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)((void*)((unsigned long long)(&((Object_1409D4040*)sub_00000001405780A0(&((Object_1409D4040_1*)DataTablesGetInstance(nArg1))->n290))->n1F) / 32)));
}
