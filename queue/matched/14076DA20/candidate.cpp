// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_14074C0B0;

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014042CC00();   // 0x000000014042CC00
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_000000014158F760(void*);   // 0x000000014158F760
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x000000014076DA20
void sub_000000014076DA20(void* pArg1)
{
    g_0000000149E8DCF8 = sub_000000014158F760((void*)"VideoOptionsPanel");
    Object_14074C0B0* pLocal1 = (Object_14074C0B0*)sub_000000014074ADB0(g_0000000149E8DCF8, (void*)"BlendedShadows");
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_0000000142A47E70(sub_000000014042CC00()) == 1, "Settings::BlendedShadows().Get() == 1");
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_000000014074C0B0(pLocal1), "blendedShadowsToggle->IsToggled()");
}
