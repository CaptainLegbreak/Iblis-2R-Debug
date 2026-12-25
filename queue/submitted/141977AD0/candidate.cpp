// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141977AD0;
struct Object_141977AD0_1;
struct Object_141977AD0_1
{
    Object_141977AD0_1* p00;                // 0x00
};
struct Object_141977AD0
{
    void* sub_0000000141977AD0();
    Object_141977AD0_1* node;               // 0x00
};

// 0x0000000141977AD0
void* Object_141977AD0::sub_0000000141977AD0()
{
    this->node = this->node->p00;
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\include\\blz\\intrusive_list.h"
    D2_ASSERT(node);
    return this;
}
