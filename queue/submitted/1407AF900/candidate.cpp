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
struct Object_1407BC9C0;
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

extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_0000000141600C40(void*, unsigned char);   // 0x0000000141600C40

// 0x00000001407AF900
void sub_00000001407AF900(void* pArg1)
{
    g_0000000149E8DEC8 = sub_000000014158F760((void*)"NpcDialogPanel");
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_1407BC9C0* pLocal1 = (Object_1407BC9C0*)sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
    sub_00000001415E7330(sub_00000001407BC9C0(pLocal1, 1));
    sub_0000000141600C40(pLocal1, 1);
    Object_140356B90 tLocal2;
    ((UISystem*)sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"DialogMessage", (void*)13), sub_000000014035B680_Arg((void*)"ListItemClicked", (void*)15)))->Broadcast();
    sub_0000000140356B90(&tLocal2);
}
