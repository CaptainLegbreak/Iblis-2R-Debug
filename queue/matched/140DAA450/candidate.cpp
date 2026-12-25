// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140DAA450;
struct Object_140DAA450
{
    void sub_0000000140DAA450();
    int* p00;                               // 0x00
    unsigned long long m_size;              // 0x08
};

void sub_0000000140DA7F70(void*, unsigned char);   // 0x0000000140DA7F70

// 0x0000000140DAA450
void Object_140DAA450::sub_0000000140DAA450()
{
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT(m_size > 0);
    --this->m_size;
    unsigned char nLocal1;
    sub_0000000140DA7F70(&this->p00[this->m_size], nLocal1);
}
