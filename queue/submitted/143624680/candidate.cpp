// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143624680;
struct Object_143624680
{
    void sub_0000000143624680(void* pArg2, int nArg3);
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xB3];
    unsigned char m_lruInflight;            // 0xE4
};

void sub_0000000143647E70(void*, void*, int);   // 0x0000000143647E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143624680
void Object_143624680::sub_0000000143624680(void* pArg2, int nArg3)
{
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT(m_lruInflight == false);
    void* pLocal1 = &this->n30;
    sub_0000000143647E70(pLocal1, pArg2, nArg3);
}
