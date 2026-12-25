// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142B7D570;
struct Object_142B7D570
{
    void sub_0000000142B7D570();
    char _unk0x00[0x2E40];
    void* p2E40;                            // 0x2E40
    char _unk0x2E48[0xE918];
    unsigned char n11760;                   // 0x11760
    char _unk0x11761[0x126CCF];
    void* m_vfxMainView;                    // 0x138430
};

void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_0000000142D067F0();   // 0x0000000142D067F0
void sub_0000000142D55CE0(void*);   // 0x0000000142D55CE0
void sub_0000000142D9FC80();   // 0x0000000142D9FC80
void* sub_0000000142DA0060(void*, void*);   // 0x0000000142DA0060
void sub_0000000142FA3950(void*);   // 0x0000000142FA3950
void sub_0000000143141F30(void*);   // 0x0000000143141F30

// 0x0000000142B7D570
void Object_142B7D570::sub_0000000142B7D570()
{
    sub_0000000143141F30(this->p2E40);
    sub_0000000142D55CE0(this->p2E40);
    sub_0000000142FA3950(&this->n11760);
#line 1156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT(m_vfxMainView != nullptr);
    void* pLocal1 = sub_00000001413AF190();
    void* pLocal2 = this->m_vfxMainView;
    sub_0000000142DA0060(pLocal1, pLocal2);
    sub_0000000142D9FC80();
    this->m_vfxMainView = nullptr;
    sub_0000000142D067F0();
}
