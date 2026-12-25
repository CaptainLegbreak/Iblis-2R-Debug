// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000142FC5B90
int sub_0000000142FC5B90(void* pArg1)
{
    if (!bcStrCmp(pArg1, (void*)"hth"))
        return 0;
    else if (!bcStrCmp(pArg1, (void*)"bow"))
        return 1;
    else if (!bcStrCmp(pArg1, (void*)"1hs"))
        return 2;
    else if (!bcStrCmp(pArg1, (void*)"1ht"))
        return 3;
    else if (!bcStrCmp(pArg1, (void*)"stf"))
        return 4;
    else if (!bcStrCmp(pArg1, (void*)"2hs"))
        return 5;
    else if (!bcStrCmp(pArg1, (void*)"2ht"))
        return 6;
    else if (!bcStrCmp(pArg1, (void*)"xbw"))
        return 7;
    else if (!bcStrCmp(pArg1, (void*)"1js"))
        return 8;
    else if (!bcStrCmp(pArg1, (void*)"1jt"))
        return 9;
    else if (!bcStrCmp(pArg1, (void*)"1ss"))
        return 10;
    else if (!bcStrCmp(pArg1, (void*)"1st"))
        return 11;
    else if (!bcStrCmp(pArg1, (void*)"ht1"))
        return 12;
    else if (!bcStrCmp(pArg1, (void*)"ht2"))
        return 13;
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT(false);
    return 14;
}
