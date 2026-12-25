// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1434DF950;
struct Object_1434DF950_1;
struct Object_1434DF950_1
{
    char _unk0x00[0x28];
};
struct Object_1434DF950
{
    void* sub_00000001434DF950();
    char _unk0x00[0x8];
    Object_1434DF950_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

// 0x00000001434DF950
void* Object_1434DF950::sub_00000001434DF950()
{
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(m_size > 0);
    return &this->p08[(unsigned long long)(this->m_size - 1)];
}
