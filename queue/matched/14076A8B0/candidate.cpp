// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_0000000140757FA0(int);   // 0x0000000140757FA0
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x000000014076A8B0
void sub_000000014076A8B0(void* pArg1)
{
    g_0000000149E8DCF8 = UISystem::GetPanel((void*)"SoundOptionsPanel");
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
    g_0000000149E8DCF8 = UISystem::GetPanel((void*)"SettingsPanel");
    sub_0000000140757FA0(0);
}
