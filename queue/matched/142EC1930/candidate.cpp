// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142EC1930;
struct Object_142EC1930_1;
struct Object_142EC1930_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_142EC1930
{
    void sub_0000000142EC1930();
    char _unk0x00[0x10];
    unsigned char m_set;                    // 0x10
};

void* sub_0000000142EC1920(void*);   // 0x0000000142EC1920

// 0x0000000142EC1930
void Object_142EC1930::sub_0000000142EC1930()
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT(m_set);
    Object_142EC1930_1* pLocal1 = (Object_142EC1930_1*)sub_0000000142EC1920(this);
    pLocal1->Slot1();
}
