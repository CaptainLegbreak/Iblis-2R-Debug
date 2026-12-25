// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    WAIT_OBJECT_0 = 0,
};

void sub_0000000143790370(void*);   // 0x0000000143790370
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x00000001437ADE10
void sub_00000001437ADE10(void** pArg1)
{
    void* pLocal1 = *pArg1;
    int result = WaitForSingleObject(pLocal1, -1);
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\semaphore.win32.cpp"
    D2_ASSERT(result == WAIT_OBJECT_0);
    if (0)
        sub_0000000143790370(&result);
}
