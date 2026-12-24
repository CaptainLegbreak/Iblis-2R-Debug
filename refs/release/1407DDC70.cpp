// Starting point from Iblis-Resurrected, ReleaseAssert 0x140261200 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessAbilitiesBVT.cpp: asserts that the panels with ids 2 and 4 (0x140846190 looks a widget up by id) exist
// and are visible.
#include "D2Assert.h"

struct D2WidgetStrc
{
    char _unk0x00[0x51];
    bool bVisible;                                   // +0x51
};

D2WidgetStrc* sub_0000000140846190(int nId);

// 0x00000001407DDC70
void sub_00000001407DDC70(void* pTest)
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(UISystem::GetPanel(UI::CharacterStats) && UISystem::GetPanel(UI::CharacterStats)->GetVisible());
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(UISystem::GetPanel(UI::SkillsTree) && UISystem::GetPanel(UI::SkillsTree)->GetVisible());
}
