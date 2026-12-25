// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x00000001409D48C0
void* sub_00000001409D48C0(void** skillInfo)
{
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(skillInfo);
    if (!skillInfo)
        return nullptr;
    return *skillInfo;
}
