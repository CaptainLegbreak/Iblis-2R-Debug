// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1457AA520;
struct Object_1457AA520
{
    void* sub_00000001457AA520();
    char _unk0x00[0xA8];
    unsigned char m_init;                   // 0xA8
};

// 0x00000001457AA520
void* Object_1457AA520::sub_00000001457AA520()
{
#line 236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT(m_init);
    Object_1457AA520* pLocal1 = this;
    return pLocal1;
}
