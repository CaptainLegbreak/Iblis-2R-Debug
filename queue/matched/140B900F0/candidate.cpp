// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>
#include "D2HaltAssert.h"

struct Object_140B900F0;
struct Object_140B900F0_1;
struct Object_140B900F0_1
{
    char _unk0x00[0x38];
};
struct Object_140B900F0
{
    char _unk0x00[0x8];
    Object_140B900F0_1 at08[1];             // 0x08
    char _unk0x40[0xC4A8];
    int nC4E8;                              // 0xC4E8
};


// 0x0000000140B900F0
void* sub_0000000140B900F0(Object_140B900F0* ptHeader)
{
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
    D2_HALT_ASSERT(ptHeader);
    if (ptHeader->nC4E8 == 900)
        return nullptr;
    else
    {
        Object_140B900F0_1* pLocal1 = &ptHeader->at08[ptHeader->nC4E8];
        ++ptHeader->nC4E8;
        memset(pLocal1, 0, 56);
        return pLocal1;
    }
}
