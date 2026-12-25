// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418CC9C0;
struct Object_1418CC9C0
{
    void sub_00000001418CC9C0();
    void* p00;                              // 0x00
    int m_freeByte;                         // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    int m_entryCount;                       // 0x20
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418CC9C0
void Object_1418CC9C0::sub_00000001418CC9C0()
{
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp"
    D2_ASSERT(m_entryCount == 0);
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp"
    D2_ASSERT(m_freeByte == 0);
    if (this->n10 <= this->n14)
        return;
    FreeMemory_140727C50(this->p00);
    this->n14 = (this->n10 >> 1) + this->n10;
    this->p00 = sub_00000001417D4D50(this->n14, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp", 142, (void*)"dmStackAllocator::EnsureSufficientCapacity");
}
