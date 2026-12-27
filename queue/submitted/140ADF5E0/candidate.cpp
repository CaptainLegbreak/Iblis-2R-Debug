// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AE5DA0(void*);   // 0x0000000140AE5DA0

// 0x0000000140ADF5E0
int SoundGetNumSoundEnviron()
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(3);
    return sub_0000000140382210((unsigned long long)(sub_0000000140AE5DA0(&pLocal1->n500)));
}
