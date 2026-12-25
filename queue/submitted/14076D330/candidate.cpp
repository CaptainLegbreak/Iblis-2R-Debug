// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1407715D0;
struct Object_142A47E70;
struct Setting_0000000140093760;

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
namespace Settings { 
Setting_0000000140093760* AutomapFadeAllOpacity();   // 0x00000001404513C0
}
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x000000014076D330
void sub_000000014076D330(void* pArg1)
{
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_0000000142A47E70((Object_142A47E70*)Settings::AutomapFadeAllOpacity()) == 100, "Settings::AutomapFadeAllOpacity().Get() == 100");
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_00000001407715D0((Object_1407715D0*)sub_0000000140762AD0(g_0000000149E8DCF8, (void*)"AutomapFadeAllOpacity")) == 100, "currPanel->FindDescendant<SettingsSliderWidget>(\"AutomapFadeAllOpacity\")->GetValue() == 100");
}
