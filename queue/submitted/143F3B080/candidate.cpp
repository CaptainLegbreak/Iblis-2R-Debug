// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143F3B080;
struct Object_143F3B080
{
    void sub_0000000143F3B080();
    char _unk0x00[0x2B0];
    void* m_labelTextBox;                   // 0x2B0
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void sub_0000000143F385F0(void*);   // 0x0000000143F385F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F3B080
void Object_143F3B080::sub_0000000143F3B080()
{
    sub_0000000143F385F0(this);
    this->m_labelTextBox = sub_000000014069D660(this, (void*)"DeleteProfileLabel");
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteProfileModal.cpp"
    D2_ASSERT(m_labelTextBox);
}
