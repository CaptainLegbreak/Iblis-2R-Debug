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
struct Object_1408CED60;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_1408CED60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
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
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001408CEC60();   // 0x00000001408CEC60
void sub_00000001408D5880(void*);   // 0x00000001408D5880
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x00000001408CED60
void sub_00000001408CED60()
{
    if (sub_0000000140336690())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"MainMenuPanel");
        if (0)
            sub_00000001408D5880(&pLocal1);
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        D2_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "mainMenuPanel && mainMenuPanel->GetVisible()");
        Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014158F760((void*)"MainMenuButtonRibbon");
        if (0)
            sub_00000001408D5880(&pLocal2);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        D2_ASSERT_TEXT(pLocal2 && sub_000000014038FF10(pLocal2), "buttonRibbon && buttonRibbon->GetVisible()");
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"OnlinePlayModeModal"))->Broadcast();
        sub_0000000140356B90(&tLocal3);
        return;
    }
    void* pLocal5 = sub_00000001408CEC60();
    Object_1408CED60* pLocal6 = (Object_1408CED60*)sub_00000001406A2C30(pLocal5, (void*)"CreateCharacter");
    pLocal6->Slot24();
}
