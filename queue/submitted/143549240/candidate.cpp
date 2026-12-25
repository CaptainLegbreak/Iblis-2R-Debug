// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_143549240)(void*, void*, void*);
struct Object_143549240;
struct Object_143549240
{
    void sub_0000000143549240(unsigned char nArg2);
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Fn_143549240 p20;                       // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    unsigned char m_pending;                // 0x31
};

// 0x0000000143549240
void Object_143549240::sub_0000000143549240(unsigned char nArg2)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state.cpp"
    D2_ASSERT(m_pending);
    this->n30 = nArg2;
    this->m_pending = 0;
    if (this->p20)
        this->p20(this->p28, this->p10, this->p18);
}
