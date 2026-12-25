// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435C7E50;
struct Object_1435C7E50_1;
struct Object_1435C7E50_1
{
    char _unk0x00[0x40];
};
struct Object_1435C7E50
{
    void sub_00000001435C7E50();
    char _unk0x00[0x8];
    Object_1435C7E50_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

void sub_0000000143572FF0(void*, int);   // 0x0000000143572FF0

// 0x00000001435C7E50
void Object_1435C7E50::sub_00000001435C7E50()
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(m_size > 0);
    --this->m_size;
    sub_0000000143572FF0(&this->p08[(unsigned long long)this->m_size], 1);
}
