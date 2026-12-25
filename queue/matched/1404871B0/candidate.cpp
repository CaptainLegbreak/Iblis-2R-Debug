// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct UISystem;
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

extern char g_00000001499558E0[];   // 0x00000001499558E0
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_00000001404873C0(int);   // 0x00000001404873C0
void* sub_0000000140488530(void*, void*);   // 0x0000000140488530
int sub_0000000140488580(void*);   // 0x0000000140488580
void sub_0000000140FFCC00();   // 0x0000000140FFCC00
bool sub_000000014158F0F0();   // 0x000000014158F0F0

// 0x00000001404871B0
void sub_00000001404871B0(unsigned int nArg1)
{
    if (sub_0000000140336690() && sub_000000014158F0F0())
        sub_0000000140FFCC00();
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\Video.cpp"
    D2_ASSERT_TEXT(nArg1 < sub_0000000140488580(g_00000001499558E0), "uint(videoId) < bcCountOf(sgVideoList)");
    sub_00000001404873C0(nArg1);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"ProgressionMessage", (void*)18), sub_000000014035B680_Arg((void*)"PlayVideo", (void*)9));
    ((UISystem*)sub_0000000140488530(pLocal2, &nArg1))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
