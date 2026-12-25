// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_000000014059D430(int);   // 0x000000014059D430
void* sub_00000001408D4950(void*);   // 0x00000001408D4950
void sub_00000001408D5880(void*);   // 0x00000001408D5880
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x00000001408CEC60
void* sub_00000001408CEC60()
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"MainMenuPanel");
    if (0)
        sub_00000001408D5880(&pLocal1);
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "mainMenuPanel && mainMenuPanel->GetVisible()");
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_00000001408D4950((void*)"CharacterSelectPanel");
    if (!pLocal2 && sub_0000000140336690())
    {
        sub_000000014059D430(2);
        pLocal2 = (Object_14038FF10*)sub_00000001408D4950((void*)"CharacterSelectPanel");
    }
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT_TEXT(pLocal2 && sub_000000014038FF10(pLocal2), "characterSelectPanel && characterSelectPanel->GetVisible()");
    return pLocal2;
}
