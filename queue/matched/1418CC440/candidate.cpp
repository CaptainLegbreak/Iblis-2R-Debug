// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418CC440;
struct Object_1418CC440
{
    void sub_00000001418CC440();
    void* p00;                              // 0x00
    int m_freeByte;                         // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
    int m_entryCount;                       // 0x20
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418CC440
void Object_1418CC440::sub_00000001418CC440()
{
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp"
    D2_ASSERT(m_freeByte == 0);
#line 27 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp"
    D2_ASSERT(m_entryCount == 0);
    FreeMemory_140727C50(this->p18);
    FreeMemory_140727C50(this->p00);
}
