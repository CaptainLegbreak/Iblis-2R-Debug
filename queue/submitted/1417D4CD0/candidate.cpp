// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern void* g_000000014ADD2A20;   // 0x000000014ADD2A20
extern void* g_000000014ADD2A28;   // 0x000000014ADD2A28

// 0x00000001417D4CD0
void sub_00000001417D4CD0(void* pArg1, void* pArg2)
{
    if (g_000000014ADD2A20 || !pArg1 || !pArg2)
    {
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\common.cpp"
        D2_ASSERT(false);
        return;
    }
    g_000000014ADD2A20 = pArg1;
    g_000000014ADD2A28 = pArg2;
}
