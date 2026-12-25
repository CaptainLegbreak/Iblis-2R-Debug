// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A2F4A0;
struct Object_142A2F4A0
{
    void sub_0000000142A2F4A0();
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* m_switchingTo;                    // 0x10
    char _unk0x18[0x4];
    unsigned char n1C;                      // 0x1C
};

void sub_0000000142A1BE90(void*, void*);   // 0x0000000142A1BE90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A2F4A0
void Object_142A2F4A0::sub_0000000142A2F4A0()
{
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsPacketPipe.cpp"
    D2_ASSERT(m_switchingTo);
    void* pLocal1 = this->p08;
    sub_0000000142A1BE90(pLocal1, this->m_switchingTo);
    this->n1C = 1;
}
