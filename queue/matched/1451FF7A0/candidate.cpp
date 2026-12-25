// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1451FF7A0;
struct Object_1451FF7A0
{
    void* sub_00000001451FF7A0();
    short* p00;                             // 0x00
    void* m_size;                           // 0x08
};

// 0x00000001451FF7A0
void* Object_1451FF7A0::sub_00000001451FF7A0()
{
#line 439 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    D2_ASSERT(m_size);
    return &this->p00[0];
}
