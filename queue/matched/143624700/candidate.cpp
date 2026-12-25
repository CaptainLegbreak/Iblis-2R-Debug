// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143624700;
struct Object_143624700
{
    void sub_0000000143624700(void* pArg2, int nArg3);
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xB3];
    unsigned char m_lruInflight;            // 0xE4
    char _unk0xE5[0x1];
    unsigned char nE6;                      // 0xE6
};

void sub_00000001419662E0(void*, void*, int);   // 0x00000001419662E0
void sub_0000000143648010(void*, void*, int);   // 0x0000000143648010
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143624700
void Object_143624700::sub_0000000143624700(void* pArg2, int nArg3)
{
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT(m_lruInflight == false);
    unsigned char nLocal1 = 1;
    sub_00000001419662E0(&this->nE6, &nLocal1, 0);
    void* pLocal2 = &this->n30;
    sub_0000000143648010(pLocal2, pArg2, nArg3);
}
