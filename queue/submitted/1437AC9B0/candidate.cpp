// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
extern "C" __declspec(dllimport) int SetEvent(void*);

// 0x00000001437AC9B0
void sub_00000001437AC9B0(void** pArg1)
{
    int b = SetEvent(*pArg1);
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\sync_event.win32.cpp"
    D2_ASSERT(b);
    if (0)
        sub_0000000140DFE360(&b);
}
