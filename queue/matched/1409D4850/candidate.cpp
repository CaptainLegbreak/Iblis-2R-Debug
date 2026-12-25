// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409D4850;
struct Object_1409D4850
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

// 0x00000001409D4850
void* sub_00000001409D4850(Object_1409D4850* hSkill)
{
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return nullptr;
    Object_1409D4850* pLocal1 = hSkill;
    return pLocal1->p08;
}
