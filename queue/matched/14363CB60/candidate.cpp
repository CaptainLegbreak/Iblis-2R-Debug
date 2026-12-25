// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14363CB60;
struct Object_14363CB60
{
    void sub_000000014363CB60(void* allocator, void* metrics);
    void* m_allocator;                      // 0x00
    void* m_metrics;                        // 0x08
};

// 0x000000014363CB60
void Object_14363CB60::sub_000000014363CB60(void* allocator, void* metrics)
{
#line 429 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT(allocator && (!m_allocator || m_allocator == allocator));
    this->m_allocator = allocator;
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT(metrics && (!m_metrics || m_metrics == metrics));
    this->m_metrics = metrics;
}
