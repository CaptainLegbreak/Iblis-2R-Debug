// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_142A47E70;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140355A80
{
    char _unk0x00[0x120];
};

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
void* sub_0000000140355A80(Object_140355A80*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* MasterVolume();   // 0x000000014057FF70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void Broadcast(void*);   // 0x000000014158E890
void* GetPanel(void*);   // 0x000000014158F760
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x000000014076A990
void sub_000000014076A990(void* pArg1)
{
    g_0000000149E8DCF8 = GetPanel((void*)"SoundOptionsPanel");
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && GetVisible((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A47E70((Object_142A47E70*)MasterVolume()), "Settings::MasterVolume().Get() == 0");
    Object_140355A80 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"SliderWidgetMessage", (void*)19), sub_000000014035B680_Arg((void*)"Right", (void*)5));
    Broadcast(sub_0000000140390D80(pLocal2, (void*)"Sound"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
}
