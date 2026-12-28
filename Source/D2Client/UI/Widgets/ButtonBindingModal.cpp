// Source/D2Client/UI/Widgets/ButtonBindingModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142F08310(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000143F6ADB0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143F6ADB0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140356B90;
struct Object_140741AD0;
struct Object_140892770;
struct Object_143F6A940;
struct Object_143F6A940_1;
struct Object_143F6A940_2;
struct Object_143F6A940_3;
struct PropertyStore;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F6A940
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F6A940_1
{
    void* _unk0x00[18];
};
struct Object_143F6A940_2
{
    void* _unk0x00[18];
};
struct Object_143F6A940_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};






// 0x0000000143F6A7D0
void sub_0000000143F6A7D0(ButtonBindingModal* pThis)
{
    void* currentSkill = sub_0000000143F4A150(pThis, (void*)"SkillToRebind");
#line 16 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ButtonBindingModal.cpp"
    D2_ASSERT_TEXT_MESSAGE(currentSkill, "currentSkill", "ButtonBindingModal requires a SkillSelectButtonWidget child named SkillToRebind to display the current skill");
    void* pLocal2 = UISystem::GetPropertyStore();
    int nLocal3 = sub_0000000143F6AEE0(pLocal2, (void*)0xE01C5126BE0FBC44ULL);
    void* pLocal4 = UISystem::GetPropertyStore();
    int nLocal5 = sub_0000000140558F30(pLocal4, (void*)0xCB552511E32E12CFULL);
    void* pLocal6 = UISystem::GetPropertyStore();
    unsigned char nLocal7 = (unsigned char)sub_000000014040C970(pLocal6, (void*)0x7EABCE179DE298C3ULL);
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ButtonBindingModal.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000143F6ADB0(nLocal3 != -1, "newSkillType != INVALID_SKILL", "ButtonBindingModal requires the skill it should display to be set in PropertyStore::ButtonBindingModalSkillType before it is opened");
    if (sub_00000001409DC850(nLocal3))
    {
        sub_0000000140741020((Object_140741AD0*)currentSkill, nLocal3);
    }
    else
    {
        void* pLocal8 = sub_00000001409D4A50(UnitGetControl(UnitGetControlIndex()), nLocal3, nLocal5);
        sub_0000000140740770((Object_140740770*)currentSkill, pLocal8, nLocal7);
    }
    if (sub_0000000140336790())
    {
        sub_0000000140892770((Object_140892770*)currentSkill, 0);
    }
    sub_00000001415F20C0(pThis);
}

// 0x0000000143F6A940
void sub_0000000143F6A940(ButtonBindingModal* pThis, Object_143F6A940* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F6A940* pLocal2 = pArg2;
    Object_143F6A940_1 tLocal3;
    Object_143F6A940_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal3, (void*)"ControllerActionBegin", (void*)21))))
    {
        Object_143F6A940_3* pLocal6 = (Object_143F6A940_3*)sub_0000000140699530(pArg2);
        if (pLocal6->n10 == 10 || pLocal6->n10 == 9)
        {
            Object_140356B90 tLocal7;
            void* pLocal8 = sub_0000000140355A80(&tLocal7, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
            UISystem::Broadcast(sub_0000000140390D80(pLocal8, (void*)"ButtonBindingModal"));
            sub_0000000140356B90(&tLocal7);
        }
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pThis, pArg2);
}

