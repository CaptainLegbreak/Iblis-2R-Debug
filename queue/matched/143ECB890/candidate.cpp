// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143ECB890;
struct Object_143ECB890_1;
struct Object_143ECB890_1
{
    char _unk0x00[0x10];
};
struct Object_143ECB890
{
    void* sub_0000000143ECB890(unsigned long long nArg2);
    Object_143ECB890_1** p00;               // 0x00
    unsigned long long m_table_size;        // 0x08
};

void* sub_0000000143ECBD30(void*, void*);   // 0x0000000143ECBD30

// 0x0000000143ECB890
void* Object_143ECB890::sub_0000000143ECB890(unsigned long long nArg2)
{
    unsigned long long block_index = nArg2 / 8 & this->m_table_size - 1;
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT(block_index < m_table_size);
    if (!this->p00[block_index])
        this->p00[block_index] = (Object_143ECB890_1*)sub_0000000143ECBD30(this, (void*)8);
    return &this->p00[block_index][nArg2 % 8];
}
