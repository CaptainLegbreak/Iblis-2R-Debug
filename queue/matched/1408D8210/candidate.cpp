// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1408D9F70;

void sub_00000001408D5880(void*);   // 0x00000001408D5880
bool sub_00000001408D9F70(Object_1408D9F70*);   // 0x00000001408D9F70
// iblis: differs this caller does not show the class behind the pointer
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x00000001408D8210
void sub_00000001408D8210(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel((void*)"MainMenuPanel");
    if (0)
        sub_00000001408D5880(&pLocal1);
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT_TEXT(pLocal1 && sub_00000001408D9F70((Object_1408D9F70*)pLocal1), "mainMenuPanel && mainMenuPanel->GetScreenVisible()");
}
