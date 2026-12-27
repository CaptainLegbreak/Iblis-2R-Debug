// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B3A9A0_1;
struct Object_140B3A9A0_1
{
    char _unk0x00[0x10];
    Object_140B3A9A0_1* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};

void* sub_0000000140A2A4A0(void*);   // 0x0000000140A2A4A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B3A9A0
void sub_0000000140B3A9A0(DRLG_ROOM* pArg1)
{
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->ptWarps, "ptDrlgRoom->ptWarps");
    Object_140B3A9A0_1* ptPresetUnit = (Object_140B3A9A0_1*)sub_0000000140A2A4A0(pArg1);
    while (ptPresetUnit)
    {
        if (ptPresetUnit->n20 == 5)
            break;
        ptPresetUnit = ptPresetUnit->p10;
    }
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptPresetUnit);
}
