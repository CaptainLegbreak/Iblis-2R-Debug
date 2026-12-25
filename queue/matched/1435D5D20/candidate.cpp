// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435D5D20;
struct Object_1435D5D20
{
    void sub_00000001435D5D20();
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x97];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x57];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x57];
    int m_activeOps;                        // 0x178
    unsigned char n17C;                     // 0x17C
    char _unk0x17D[0x3];
    void* p180;                             // 0x180
};

void sub_0000000140548A60(void*);   // 0x0000000140548A60
void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_000000014355C770(void*);   // 0x000000014355C770
void sub_000000014357DC70(void*);   // 0x000000014357DC70
int sub_00000001435D99F0(void*);   // 0x00000001435D99F0
void sub_00000001437954A0(void*);   // 0x00000001437954A0

// 0x00000001435D5D20
void Object_1435D5D20::sub_00000001435D5D20()
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT(m_activeOps == 0);
    if (this->p180 && this->n17C)
        sub_000000014357DC70(this->p180);
    sub_00000001437954A0(&this->nC8);
    sub_0000000143531190(&this->n120);
    sub_00000001435D99F0(&this->n30);
    sub_000000014355C770(&this->n18);
    sub_0000000140548A60(&this->n00);
}
