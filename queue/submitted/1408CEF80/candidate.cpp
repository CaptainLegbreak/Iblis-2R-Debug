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

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_000000014059D430(int);   // 0x000000014059D430
void* sub_00000001408CE9D0(int);   // 0x00000001408CE9D0
void sub_00000001408D5880(void*);   // 0x00000001408D5880
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x00000001408CEF80
void sub_00000001408CEF80(int nArg1)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"CharacterCreatePanel");
    if (0)
        sub_00000001408D5880(&pLocal1);
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "characterCreatePanel && characterCreatePanel->GetVisible()");
    void* pLocal2 = sub_00000001408CE9D0(nArg1);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Select", (void*)6));
    ((UISystem*)sub_0000000140390D80(pLocal4, pLocal2))->Broadcast();
    sub_0000000140356B90(&tLocal3);
    if (sub_0000000140336690())
        sub_000000014059D430(0);
}
