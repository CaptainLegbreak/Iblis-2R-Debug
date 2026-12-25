// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1406BFDA0;
struct Object_1406BFDA0
{
    void sub_00000001406BFDA0();
    void** p00;                             // 0x00
    unsigned long long m_size;              // 0x08
};

void sub_00000001406BE4A0(void*, unsigned char);   // 0x00000001406BE4A0

// 0x00000001406BFDA0
void Object_1406BFDA0::sub_00000001406BFDA0()
{
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT(m_size > 0);
    --this->m_size;
    unsigned char nLocal1;
    sub_00000001406BE4A0(&this->p00[this->m_size], nLocal1);
}
