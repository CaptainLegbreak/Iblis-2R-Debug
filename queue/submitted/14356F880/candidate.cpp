// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14356F880;
struct Object_14356F880_1;
struct Object_14356F880_2;
struct Object_14356F880_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_14356F880_1
{
    char _unk0x00[0xA00];
    Object_14356F880_2* pA00;               // 0xA00
};
struct Object_14356F880
{
    void sub_000000014356F880(unsigned char nArg2);
    char _unk0x00[0x10];
    Object_14356F880_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    unsigned char m_stageEnqueued;          // 0x41
};

void sub_000000014356F6C0(void*);   // 0x000000014356F6C0

// 0x000000014356F880
void Object_14356F880::sub_000000014356F880(unsigned char nArg2)
{
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT(!m_stageEnqueued);
    this->m_stageEnqueued = 1;
    this->n40 = nArg2;
    this->p10->pA00->Slot2((void*)sub_000000014356F6C0, this);
}
