// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_14355F210;
struct Object_14356F920;
struct Object_14355F210
{
    void sub_000000014356F710();
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    unsigned char m_stageEnqueued;          // 0x41
};

bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_000000014356F880(void*, unsigned char);   // 0x000000014356F880
void sub_000000014356F920(Object_14356F920*, unsigned char);   // 0x000000014356F920
bool sub_000000014356FB20(void*);   // 0x000000014356FB20
bool sub_00000001435702F0(void*);   // 0x00000001435702F0
bool sub_00000001435708C0(void*);   // 0x00000001435708C0

// 0x000000014356F710
void Object_14355F210::sub_000000014356F710()
{
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT(m_stageEnqueued);
    this->m_stageEnqueued = 0;
    if (sub_000000014355F210(this))
    {
        sub_000000014356F920((Object_14356F920*)this, 2);
        return;
    }
    bool bLocal1 = true;
    switch (this->n40)
    {
    case 1:
        bLocal1 = sub_000000014356FB20(this);
        break;
    case 2:
        bLocal1 = sub_00000001435702F0(this);
        break;
    case 3:
        bLocal1 = sub_00000001435708C0(this);
        break;
    case 0:
    case 4:
    case 5:
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
        D2_ASSERT(false);
    }
    if (Byte(bLocal1) != Byte(0))
    {
        sub_000000014356F920((Object_14356F920*)this, bLocal1);
        return;
    }
    if (Byte(this->n40) == Byte(5))
    {
        sub_000000014356F920((Object_14356F920*)this, 0);
        return;
    }
    if (Byte(this->n40) == Byte(4))
        return;
    sub_000000014356F880(this, this->n40);
}
