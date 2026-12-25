// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143F392E0;
struct Object_143F392E0
{
    void sub_0000000143F392E0();
    char _unk0x00[0x2B0];
    void* m_profileDropdownWidget;          // 0x2B0
    void* m_profileNameTextBox;             // 0x2B8
    void* m_confirmButton;                  // 0x2C0
};

void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void sub_0000000143F385F0(void*);   // 0x0000000143F385F0

// 0x0000000143F392E0
void Object_143F392E0::sub_0000000143F392E0()
{
    sub_0000000143F385F0(this);
    this->m_profileDropdownWidget = sub_000000014169D6C0(this, (void*)"ProfileDropdown");
    this->m_profileNameTextBox = sub_000000014082CE60(this, (void*)"ProfileNameInput");
    this->m_confirmButton = sub_00000001406A2C30(this, (void*)"Confirm");
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
    D2_ASSERT(m_profileDropdownWidget);
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
    D2_ASSERT(m_profileNameTextBox);
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
    D2_ASSERT(m_confirmButton);
}
