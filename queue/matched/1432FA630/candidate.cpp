// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void* sub_0000000143303BC0(void*, void*);   // 0x0000000143303BC0

// 0x00000001432FA630
void* sub_00000001432FA630(void* platformInstance)
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
    D2_ASSERT(platformInstance);
    void* pLocal1 = platformInstance;
    return sub_0000000143303BC0(sub_0000000142EC1900(platformInstance), &pLocal1);
}
