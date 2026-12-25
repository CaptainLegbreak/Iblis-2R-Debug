// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407715D0;
struct Setting_0000000140093760;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
Setting_0000000140093760* AutomapFadeAllOpacity();   // 0x00000001404513C0
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
void* sub_000000014158F760(void*);   // 0x000000014158F760
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x000000014076BDA0
void sub_000000014076BDA0(void* pArg1)
{
    g_0000000149E8DCF8 = sub_000000014158F760((void*)"GameplayOptionsPanel");
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A47E70(AutomapFadeAllOpacity()), "Settings::AutomapFadeAllOpacity().Get() == 0");
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(!sub_00000001407715D0((Object_1407715D0*)sub_0000000140762AD0(g_0000000149E8DCF8, (void*)"AutomapFadeAllOpacity")), "currPanel->FindDescendant<SettingsSliderWidget>(\"AutomapFadeAllOpacity\")->GetValue() == 0");
    for (int nLocal1 = 0; nLocal1 < 21; ++nLocal1)
    {
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"SliderWidgetMessage", (void*)19), sub_000000014035B680_Arg((void*)"Right", (void*)5));
        ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"AutomapFadeAllOpacity"))->Broadcast();
        sub_0000000140356B90(&tLocal2);
    }
}
