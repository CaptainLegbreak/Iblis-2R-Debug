// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435B57F0;
struct Object_1435B57F0_1;
struct Object_1435B57F0_2;
struct Object_1435B57F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435B57F0_1
{
    char _unk0x00[0xA00];
    Object_1435B57F0_2* pA00;               // 0xA00
};
struct Object_1435B57F0
{
    void sub_00000001435B57F0(unsigned char nArg2);
    char _unk0x00[0x10];
    Object_1435B57F0_1* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    unsigned char m_stageEnqueued;          // 0x49
};

void sub_00000001435B55A0(void*);   // 0x00000001435B55A0

// 0x00000001435B57F0
void Object_1435B57F0::sub_00000001435B57F0(unsigned char nArg2)
{
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT(!m_stageEnqueued);
    this->m_stageEnqueued = 1;
    this->n48 = nArg2;
    this->p10->pA00->Slot2((void*)sub_00000001435B55A0, this);
}
