// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000142F08310(D2AssertSite*, const char*, ...);   // 0x0000000142F08310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142F08310(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000143F6ADB0(D2AssertSite*, const char*, ...);   // 0x0000000143F6ADB0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000143F6ADB0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143F6ADB0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2UIWidgetStrc;
struct Object_140741AD0;
struct Object_140892770;
struct UNIT;
struct Unk_14010F420_UI;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
int sub_0000000140558F30(void*, void*);   // 0x0000000140558F30
bool sub_0000000140740770(void*, void*, unsigned char);   // 0x0000000140740770
void sub_0000000140741020(Object_140741AD0*, int);   // 0x0000000140741020
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
bool sub_00000001409DC850(int);   // 0x00000001409DC850
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void* sub_0000000143F4A150(void*, void*);   // 0x0000000143F4A150
int sub_0000000143F6AEE0(void*, void*);   // 0x0000000143F6AEE0

// 0x0000000143F6A7D0
void sub_0000000143F6A7D0(void* pArg1)
{
    void* currentSkill = sub_0000000143F4A150(pArg1, (void*)"SkillToRebind");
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
        void* pLocal8 = sub_00000001409D4A50(sub_000000014039CEC0(sub_0000000140367E00()), nLocal3, nLocal5);
        sub_0000000140740770(currentSkill, pLocal8, nLocal7);
    }
    if (sub_0000000140336790())
    {
        sub_0000000140892770((Object_140892770*)currentSkill, 0);
    }
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
}
