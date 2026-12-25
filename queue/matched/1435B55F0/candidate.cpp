// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_14355F210;
struct Object_14355F210
{
    void sub_00000001435B55F0();
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    unsigned char m_stageEnqueued;          // 0x49
    char _unk0x4A[0xFE];
    int m_activeTargets;                    // 0x148
    int m_activeReads;                      // 0x14C
    char _unk0x150[0x30];
    int m_activeDownloads;                  // 0x180
    char _unk0x184[0x34];
    int m_activeRetries;                    // 0x1B8
};

bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_00000001435B57F0(void*, unsigned char);   // 0x00000001435B57F0
void sub_00000001435B5890(void*, unsigned char);   // 0x00000001435B5890
bool sub_00000001435B5C90(void*);   // 0x00000001435B5C90
bool sub_00000001435B60A0(void*);   // 0x00000001435B60A0
bool sub_00000001435B7830(void*);   // 0x00000001435B7830
bool sub_00000001435B8ED0(void*);   // 0x00000001435B8ED0
bool sub_00000001435B9850(void*);   // 0x00000001435B9850
bool sub_00000001435BA3F0(void*);   // 0x00000001435BA3F0

// 0x00000001435B55F0
void Object_14355F210::sub_00000001435B55F0()
{
#line 202 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT(m_stageEnqueued && m_activeTargets == 0 && m_activeReads == 0 && m_activeDownloads == 0 && m_activeRetries == 0);
    this->m_stageEnqueued = 0;
    if (sub_000000014355F210(this))
    {
        sub_00000001435B5890(this, 2);
        return;
    }
    bool bLocal1 = true;
    switch (this->n48)
    {
    case 1:
        bLocal1 = sub_00000001435B5C90(this);
        break;
    case 2:
        bLocal1 = sub_00000001435B60A0(this);
        break;
    case 3:
        bLocal1 = sub_00000001435B7830(this);
        break;
    case 5:
        bLocal1 = sub_00000001435B8ED0(this);
        break;
    case 6:
        bLocal1 = sub_00000001435B9850(this);
        break;
    case 8:
        bLocal1 = sub_00000001435BA3F0(this);
        break;
    case 0:
    case 4:
    case 7:
    case 9:
    case 10:
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
        D2_ASSERT(false);
    }
    if (Byte(bLocal1) != Byte(0))
    {
        sub_00000001435B5890(this, bLocal1);
        return;
    }
    if (Byte(this->n48) == Byte(10))
    {
        sub_00000001435B5890(this, 0);
        return;
    }
    if (Byte(this->n48) == Byte(4) || Byte(this->n48) == Byte(7) || Byte(this->n48) == Byte(9))
        return;
    sub_00000001435B57F0(this, this->n48);
}
