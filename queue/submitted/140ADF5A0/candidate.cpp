// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140ADF5A0;
struct Object_140ADF5A0
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                     // 0x4E0
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AE5DC0(void*);   // 0x0000000140AE5DC0

// 0x0000000140ADF5A0
int sub_0000000140ADF5A0()
{
    Object_140ADF5A0* pLocal1 = (Object_140ADF5A0*)DataTablesGetInstance(3);
    return sub_0000000140382210((unsigned long long)(sub_0000000140AE5DC0(&pLocal1->n4E0)));
}
