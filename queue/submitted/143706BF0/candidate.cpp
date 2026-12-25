// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern void* s_MaxCpuSpeed;   // 0x000000014B085F90
void sub_00000001437055F0(void*);   // 0x00000001437055F0

// 0x0000000143706BF0
void* sub_0000000143706BF0()
{
    if (!s_MaxCpuSpeed)
    {
        int nLocal1;
        sub_00000001437055F0(&nLocal1);
    }
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp"
    D2_ASSERT(s_MaxCpuSpeed);
    return s_MaxCpuSpeed;
}
