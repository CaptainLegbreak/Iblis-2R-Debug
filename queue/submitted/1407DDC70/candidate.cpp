// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407DDC70
void sub_00000001407DDC70(void* pArg1)
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(sub_000000014158F7B0(2) && sub_000000014038FF10((Object_14038FF10*)sub_000000014158F7B0(2)), "UISystem::GetPanel(UI::CharacterStats) && UISystem::GetPanel(UI::CharacterStats)->GetVisible()");
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(sub_000000014158F7B0(4) && sub_000000014038FF10((Object_14038FF10*)sub_000000014158F7B0(4)), "UISystem::GetPanel(UI::SkillsTree) && UISystem::GetPanel(UI::SkillsTree)->GetVisible()");
}
