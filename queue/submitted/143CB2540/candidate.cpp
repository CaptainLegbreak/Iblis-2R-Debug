// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143CB2540;
struct Object_143CB2540_1;
struct Object_143CB2540_1
{
    char _unk0x00[0x20];
};
struct Object_143CB2540
{
    void* sub_0000000143CB2540(unsigned long long nArg2);
    Object_143CB2540_1** p00;               // 0x00
    unsigned long long m_table_size;        // 0x08
};

void* sub_0000000143CB3310(void*, void*);   // 0x0000000143CB3310

// 0x0000000143CB2540
void* Object_143CB2540::sub_0000000143CB2540(unsigned long long nArg2)
{
    unsigned long long block_index = nArg2 / 8 & this->m_table_size - 1;
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT(block_index < m_table_size);
    if (!this->p00[block_index])
        this->p00[block_index] = (Object_143CB2540_1*)sub_0000000143CB3310(this, (void*)8);
    return &this->p00[block_index][nArg2 % 8];
}
