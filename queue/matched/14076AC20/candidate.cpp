// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_1407715D0;

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014057FF70();   // 0x000000014057FF70
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
void* sub_000000014158F760(void*);   // 0x000000014158F760
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x000000014076AC20
void sub_000000014076AC20(void* pArg1)
{
    g_0000000149E8DCF8 = sub_000000014158F760((void*)"SoundOptionsPanel");
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_0000000142A47E70(sub_000000014057FF70()) > 0, "Settings::MasterVolume().Get() > 0");
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_00000001407715D0((Object_1407715D0*)sub_0000000140762AD0(g_0000000149E8DCF8, (void*)"Sound")) > 0, "currPanel->FindDescendant<SettingsSliderWidget>(\"Sound\")->GetValue() > 0");
}
