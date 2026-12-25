// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_144028040;
struct Object_144028040
{
    void sub_0000000144028040();
    char _unk0x00[0x88];
    float f88;                              // 0x88
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x133];
    void* m_playerToMove;                   // 0x1C0
};

void sub_0000000140FA2E60(void*, void*, float);   // 0x0000000140FA2E60

// 0x0000000144028040
void Object_144028040::sub_0000000144028040()
{
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\PlayerMoverWidget.cpp"
    D2_ASSERT(m_playerToMove != nullptr);
    void* pLocal1 = this->m_playerToMove;
    sub_0000000140FA2E60(pLocal1, &this->n8C, this->f88);
}
