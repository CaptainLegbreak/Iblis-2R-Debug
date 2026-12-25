// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14103BDD0;
struct Object_14103BDD0
{
    void sub_000000014103BDD0();
    char _unk0x00[0x8];
    void* m_size;                           // 0x08
};

void sub_0000000140336000(void*, void*);   // 0x0000000140336000
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014103BDD0
void Object_14103BDD0::sub_000000014103BDD0()
{
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    D2_ASSERT(m_size > 0);
    sub_0000000140336000(this, (char*)this->m_size - 1);
}
