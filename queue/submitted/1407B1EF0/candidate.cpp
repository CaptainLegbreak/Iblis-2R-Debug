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
struct Object_1405B5AC0;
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

extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
extern char g_0000000149E8DF00[];   // 0x0000000149E8DF00
void* sub_0000000140355A80(Object_140355A80*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001405B5AC0(Object_1405B5AC0*, void*);   // 0x00000001405B5AC0
void Broadcast(void*);   // 0x000000014158E890
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407B1EF0
void sub_00000001407B1EF0(void* pArg1)
{
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && GetVisible((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_140355A80 tLocal1;
    Object_1405B5AC0* pLocal2 = (Object_1405B5AC0*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"RightMouseButtonDown", (void*)20));
    Broadcast(sub_00000001405B5AC0(pLocal2, g_0000000149E8DF00));
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
}
