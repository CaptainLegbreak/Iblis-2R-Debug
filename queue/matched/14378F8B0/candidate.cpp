// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    WAIT_OBJECT_0 = 0,
};

void sub_0000000143790370(void*);   // 0x0000000143790370
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x000000014378F8B0
void sub_000000014378F8B0(void* pArg1)
{
    int ret = WaitForSingleObject(*(void**)pArg1, -1);
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\thread.win32.cpp"
    D2_ASSERT(ret == WAIT_OBJECT_0);
    if (0)
        sub_0000000143790370(&ret);
    CloseHandle(*(void**)pArg1);
    *(void**)pArg1 = nullptr;
}
