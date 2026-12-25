// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143F16520;
struct Object_143F16520
{
    void sub_0000000143F16520();
    char _unk0x00[0x178];
    void* m_profileDropdownWidget;          // 0x178
    void* m_profileOptionsButton;           // 0x180
    void* m_noRulesTextWidget;              // 0x188
    void* m_rulesList;                      // 0x190
    void* m_ruleButtonContainer;            // 0x198
    void* m_ruleListContainer;              // 0x1A0
    void* m_newProfileButton;               // 0x1A8
    void* m_importProfileButton;            // 0x1B0
    void* m_newRuleButton;                  // 0x1B8
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void* sub_0000000141635520(void*, void*);   // 0x0000000141635520
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0

// 0x0000000143F16520
void Object_143F16520::sub_0000000143F16520()
{
    this->m_profileDropdownWidget = sub_000000014169D6C0(this, (void*)"ProfileDropdown");
    this->m_profileOptionsButton = sub_00000001406A2C30(this, (void*)"ProfileOptions");
    this->m_rulesList = sub_0000000141635520(this, (void*)"RuleSummaryList");
    this->m_noRulesTextWidget = sub_000000014069D660(this, (void*)"NoRulesText");
    this->m_ruleButtonContainer = sub_000000014074ADF0(this, (void*)"RuleButtonContainer");
    this->m_ruleListContainer = sub_000000014074ADF0(this, (void*)"RuleListContainer");
    this->m_newProfileButton = sub_00000001406A2C30(this, (void*)"AddProfile");
    this->m_importProfileButton = sub_00000001406A2C30(this, (void*)"ImportProfile");
    this->m_newRuleButton = sub_00000001406A2C30(this, (void*)"NewRule");
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_profileDropdownWidget);
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_profileOptionsButton);
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_rulesList);
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_noRulesTextWidget);
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_ruleButtonContainer);
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_ruleListContainer);
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_newProfileButton);
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_importProfileButton);
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    D2_ASSERT(m_newRuleButton);
}
