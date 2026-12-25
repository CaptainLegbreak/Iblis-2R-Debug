// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60

// 0x00000001407C67C0
void sub_00000001407C67C0(void* pArg1)
{
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
    D2_ASSERT(D2HDGetHDRendererOn() == true);
}
