// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern "C" __declspec(dllimport) int GetCurrentProcessId();

// 0x000000014365D1E0
int sub_000000014365D1E0()
{
    unsigned int pid = GetCurrentProcessId();
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\process\\process.win32.cpp"
    D2_ASSERT(pid > 0);
    return pid;
}
