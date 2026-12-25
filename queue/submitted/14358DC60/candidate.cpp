// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14358DC60;
struct Object_14358DC60_1;
struct Object_14358DC60_1
{
    char _unk0x00[0xA8];
};
struct Object_14358DC60
{
    void sub_000000014358DC60();
    char _unk0x00[0x8];
    Object_14358DC60_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

void sub_000000014358AD00(void*, int);   // 0x000000014358AD00

// 0x000000014358DC60
void Object_14358DC60::sub_000000014358DC60()
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(m_size > 0);
    --this->m_size;
    sub_000000014358AD00(&this->p08[(unsigned long long)this->m_size], 1);
}
