// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143635180;
struct Object_143635180_1;
struct Object_143635180_1
{
    char _unk0x00[0x48];
};
struct Object_143635180
{
    void sub_0000000143635180(unsigned int index);
    char _unk0x00[0x8];
    Object_143635180_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

void sub_000000014362F090(void*, int);   // 0x000000014362F090
void sub_000000014362F570(void*, void*, int);   // 0x000000014362F570

// 0x0000000143635180
void Object_143635180::sub_0000000143635180(unsigned int index)
{
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index < m_size);
    sub_000000014362F090(&this->p08[(unsigned long long)index], 1);
    if (index < this->m_size - 1)
        sub_000000014362F570(&this->p08[(unsigned long long)index], (char*)(&this->p08[(unsigned long long)this->m_size]) - 72, 1);
    --this->m_size;
}
