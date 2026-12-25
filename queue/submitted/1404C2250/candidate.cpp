// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140356B90;
struct UISystem;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    void* _unk0x00[36];
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void sub_00000001404BA340();   // 0x00000001404BA340
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x00000001404C2250
void sub_00000001404C2250()
{
    sub_00000001404BA340();
    Unk_14010F420_UI* pLocal1 = GetPropertyStore();
#line 3830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
    D2_ASSERT_TEXT(sub_00000001404C5AB0(pLocal1, (void*)-8967185856902753998LL) == 5, "UISystem::GetPropertyStore().Get<VendorPanel::State>(PropertyStore::VendorUIState) == VendorPanel::State::WaitingForServerResult");
    sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680((void*)"ResetToIdle", (void*)11)};
    (&tLocal2)->Broadcast();
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    sub_00000001404BD9A0(2);
    int nLocal3 = sub_0000000140367E00();
    sub_0000000140488FD0(nLocal3);
}
