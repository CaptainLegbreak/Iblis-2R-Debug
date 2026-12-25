// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141A0DDA0;
struct Object_142A2F410;
struct Object_142A2F410
{
    void sub_0000000142A2F410(Object_141A0DDA0* pArg2);
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    void* p08;                              // 0x08
    Object_141A0DDA0* m_switchingTo;        // 0x10
};
struct Object_141A0DDA0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_0000000141A0DDA0(Object_141A0DDA0*);   // 0x0000000141A0DDA0

// 0x0000000142A2F410
void Object_142A2F410::sub_0000000142A2F410(Object_141A0DDA0* pArg2)
{
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsPacketPipe.cpp"
    D2_ASSERT(!m_switchingTo);
    this->m_switchingTo = pArg2;
    sub_0000000141A0DDA0(this->m_switchingTo);
    this->m_switchingTo->p08 = this->p08;
    this->Slot3();
}
