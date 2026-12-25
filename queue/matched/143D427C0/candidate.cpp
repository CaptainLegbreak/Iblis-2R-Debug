// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143D427C0;
struct Object_143D427C0
{
    void* sub_0000000143D427C0();
    char _unk0x00[0x138];
    unsigned char m_init;                   // 0x138
};

// 0x0000000143D427C0
void* Object_143D427C0::sub_0000000143D427C0()
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT(m_init);
    Object_143D427C0* pLocal1 = this;
    return pLocal1;
}
