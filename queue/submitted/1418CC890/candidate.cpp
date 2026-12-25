// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418CC890;
struct Object_1418CC890_1;
struct Object_1418CC890_2;
struct Object_1418CC890_2
{
    char _unk0x00[0x10];
};
struct Object_1418CC890_1
{
    void* data;                             // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_1418CC890
{
    void sub_00000001418CC890(void* p);
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    Object_1418CC890_2* p18;                // 0x18
    int m_entryCount;                       // 0x20
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418CC890
void Object_1418CC890::sub_00000001418CC890(void* p)
{
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp"
    D2_ASSERT(m_entryCount > 0);
    Object_1418CC890_1* entry = (Object_1418CC890_1*)((char*)(&this->p18[this->m_entryCount]) - 16);
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp"
    D2_ASSERT(p == entry->data);
    if (entry->n0C)
        FreeMemory_140727C50(p);
    else
        this->n08 -= entry->n08;
    this->n0C -= entry->n08;
    --this->m_entryCount;
}
