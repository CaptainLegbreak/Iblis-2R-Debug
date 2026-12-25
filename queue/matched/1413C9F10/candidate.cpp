// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1413C9F10;
struct Object_1413C9F10
{
    void* sub_00000001413C9F10(unsigned long long nArg2);
    void*** p00;                            // 0x00
    unsigned long long m_table_size;        // 0x08
};

void* sub_00000001408FDC80(void*, void*);   // 0x00000001408FDC80

// 0x00000001413C9F10
void* Object_1413C9F10::sub_00000001413C9F10(unsigned long long nArg2)
{
    unsigned long long block_index = nArg2 / 8 & this->m_table_size - 1;
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT(block_index < m_table_size);
    if (!this->p00[block_index])
        this->p00[block_index] = (void**)sub_00000001408FDC80(this, (void*)8);
    return &this->p00[block_index][nArg2 % 8];
}
