// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B3D6A0;
struct Object_140B3D6A0_1;
struct Object_140B3D6A0_1
{
    char _unk0x00[0x48];
    Object_140B3D6A0* p48;                  // 0x48
};
struct Object_140B3D6A0
{
    char _unk0x00[0x1D0];
    void* p1D0;                             // 0x1D0
};


// 0x0000000140B3D6A0
void* sub_0000000140B3D6A0(Object_140B3D6A0_1* pArg1)
{
    Object_140B3D6A0* ptPresetInfo = pArg1->p48;
#line 2408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
    return ptPresetInfo->p1D0;
}
