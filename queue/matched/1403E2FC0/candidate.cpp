// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403E2FC0;
struct Object_1403E2FC0_1;
struct Object_1403E2FC0_1
{
    char _unk0x00[0x398];
};
struct Object_1403E2FC0
{
    void* sub_00000001403E2FC0(unsigned long long nArg2);
    Object_1403E2FC0_1** p00;               // 0x00
    unsigned long long m_table_size;        // 0x08
};

void* sub_00000001403E4020(void*, void*);   // 0x00000001403E4020

// 0x00000001403E2FC0
void* Object_1403E2FC0::sub_00000001403E2FC0(unsigned long long nArg2)
{
    unsigned long long block_index = nArg2 / 4 & this->m_table_size - 1;
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT(block_index < m_table_size);
    if (!this->p00[block_index])
        this->p00[block_index] = (Object_1403E2FC0_1*)sub_00000001403E4020(this, (void*)4);
    return &this->p00[block_index][nArg2 % 4];
}
