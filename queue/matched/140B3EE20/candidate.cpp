// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B3EE20;
struct Object_140B3EE20_1;
struct Object_140B3EE20_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140B3EE20
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140B3EE20_1** p18;               // 0x18
};


// 0x0000000140B3EE20
void* sub_0000000140B3EE20(Object_140B3EE20* pArg1)
{
#line 2666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n00 == 2, "ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
    Object_140B3EE20_1** pLocal1 = pArg1->p18;
    Object_140B3EE20_1* pLocal2 = *pLocal1;
    return pLocal2->p28;
}
