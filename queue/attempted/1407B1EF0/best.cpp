// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Arg_14035B680;
struct Object_140356B90;
struct Object_14038FF10;
struct UISystem;
struct Arg_14035B680
{
    Arg_14035B680(void*, void*);   // 0x000000014035B680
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

extern Object_14038FF10* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
extern char g_0000000149E8DF00[];   // 0x0000000149E8DF00
void* sub_0000000140355A80(void*, Arg_14035B680, Arg_14035B680);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407B1EF0
void sub_00000001407B1EF0(void* pArg1)
{
    g_0000000149E8DEC8 = (Object_14038FF10*)sub_000000014158F7B0(11);
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10(g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, Arg_14035B680((void*)"InputMessage", (void*)12), Arg_14035B680((void*)"RightMouseButtonDown", (void*)20));
    ((UISystem*)sub_00000001405B5AC0(pLocal2, g_0000000149E8DF00))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
