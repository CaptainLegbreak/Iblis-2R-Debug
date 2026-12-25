// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143F3C720;
struct Object_143F3C720
{
    void sub_0000000143F3C720();
    char _unk0x00[0x2D8];
    void* m_profileCodeTextBox;             // 0x2D8
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void sub_0000000143F385F0(void*);   // 0x0000000143F385F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F3C720
void Object_143F3C720::sub_0000000143F3C720()
{
    sub_0000000143F385F0(this);
    this->m_profileCodeTextBox = sub_000000014069D660(this, (void*)"ProfileCodeTextBox");
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterExportProfileModal.cpp"
    D2_ASSERT(m_profileCodeTextBox);
}
