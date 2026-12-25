// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14157FCA0;
struct Object_14157FCA0
{
    bool sub_000000014157FCA0();
    void* p00;                              // 0x00
    bool m_owns;                            // 0x08
};

bool sub_00000001415624B0(void*);   // 0x00000001415624B0

// 0x000000014157FCA0
bool Object_14157FCA0::sub_000000014157FCA0()
{
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\mutex.h"
    D2_ASSERT(!m_owns);
    this->m_owns = sub_00000001415624B0(this->p00);
    return this->m_owns;
}
