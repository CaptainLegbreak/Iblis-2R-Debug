// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140356B90;
struct Object_14038FF10;
struct Object_14078B590;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_14078B590
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    char _unk0x14;
    unsigned char n15;                      // 0x15
    short _unk0x16;
    void* _unk0x18[4];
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
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x000000014078B590
void sub_000000014078B590(void* pArg1)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"DeleteCharacterModal");
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "deleteCharacterModal && deleteCharacterModal->GetVisible()");
    Object_14078B590 tLocal2 = {};
    if (sub_0000000140336690())
    {
        tLocal2.n10 = 0;
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"ControllerActionBegin", (void*)21));
        ((UISystem*)sub_00000001405B5AC0(pLocal4, &tLocal2))->Broadcast();
        sub_0000000140356B90(&tLocal3);
        return;
    }
    tLocal2.n10 = 13;
    tLocal2.n15 = 0;
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"KeyDown", (void*)7));
    ((UISystem*)sub_00000001405B5AC0(pLocal6, &tLocal2))->Broadcast();
    sub_0000000140356B90(&tLocal5);
}
