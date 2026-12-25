// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void* sub_00000001432E6160(void*, void*);   // 0x00000001432E6160

// 0x00000001432E2C80
void* sub_00000001432E2C80(void* platformInstance)
{
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\null\\null_backend.cpp"
    D2_ASSERT(platformInstance);
    return sub_00000001432E6160(sub_0000000142EC1900(platformInstance), &platformInstance);
}
