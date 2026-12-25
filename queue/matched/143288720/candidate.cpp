// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143288720;
struct Object_143288720
{
    void sub_0000000143288720(int base, int size);
    char _unk0x00[0x8];
    unsigned int m_capacity;                // 0x08
    int n0C;                                // 0x0C
};

void sub_0000000143288580(void*, int);   // 0x0000000143288580

// 0x0000000143288720
void Object_143288720::sub_0000000143288720(int base, int size)
{
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\bitmap_allocator.h"
    D2_ASSERT(base + size <= m_capacity);
    for (unsigned int nLocal1 = 0; nLocal1 < size; ++nLocal1)
    {
        sub_0000000143288580(this, base + nLocal1);
    }
    --this->n0C;
}
