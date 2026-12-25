// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143F3B980;
struct Object_143F3B980
{
    void sub_0000000143F3B980();
    char _unk0x00[0x2D8];
    void* m_profileCodeTextBox;             // 0x2D8
    void* m_confirmButton;                  // 0x2E0
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void sub_0000000143F385F0(void*);   // 0x0000000143F385F0

// 0x0000000143F3B980
void Object_143F3B980::sub_0000000143F3B980()
{
    sub_0000000143F385F0(this);
    this->m_profileCodeTextBox = sub_000000014069D660(this, (void*)"ProfileCodeTextBox");
    this->m_confirmButton = sub_00000001406A2C30(this, (void*)"Confirm");
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterImportProfileModal.cpp"
    D2_ASSERT(m_profileCodeTextBox);
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterImportProfileModal.cpp"
    D2_ASSERT(m_confirmButton);
}
