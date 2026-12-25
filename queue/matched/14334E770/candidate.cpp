// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14334E770;
struct Object_14334E770
{
    void* sub_000000014334E770(unsigned long long nArg2);
    void*** p00;                            // 0x00
    unsigned long long m_table_size;        // 0x08
};

void* sub_000000014334FA80(void*, void*);   // 0x000000014334FA80

// 0x000000014334E770
void* Object_14334E770::sub_000000014334E770(unsigned long long nArg2)
{
    unsigned long long block_index = nArg2 / 8 & this->m_table_size - 1;
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT(block_index < m_table_size);
    if (!this->p00[block_index])
        this->p00[block_index] = (void**)sub_000000014334FA80(this, (void*)8);
    return &this->p00[block_index][nArg2 % 8];
}
