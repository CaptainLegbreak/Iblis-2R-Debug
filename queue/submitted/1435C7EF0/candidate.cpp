// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435C7EF0;
struct Object_1435C7EF0_1;
struct Object_1435C7EF0_1
{
    char _unk0x00[0x2C];
};
struct Object_1435C7EF0
{
    void sub_00000001435C7EF0();
    char _unk0x00[0x8];
    Object_1435C7EF0_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

void sub_000000014352F570(void*, int);   // 0x000000014352F570

// 0x00000001435C7EF0
void Object_1435C7EF0::sub_00000001435C7EF0()
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(m_size > 0);
    --this->m_size;
    sub_000000014352F570(&this->p08[(unsigned long long)this->m_size], 1);
}
