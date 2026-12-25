// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_UNITTYPE = 6,
};

extern void* g_0000000149A766B8[];   // 0x0000000149A766B8
int bcStrCmp(unsigned char*, unsigned char*);   // 0x00000001437763E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142FC5B00
int sub_0000000142FC5B00(void* pArg1)
{
    unsigned int unitType = 0;
    for (; unitType < 6; ++unitType)
    {
        if (!bcStrCmp((unsigned char*)pArg1, (unsigned char*)g_0000000149A766B8[(unsigned long long)unitType]))
            break;
    }
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT(unitType != NUM_UNITTYPE);
    return unitType;
}
