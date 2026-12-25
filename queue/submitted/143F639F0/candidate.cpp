// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct sub_00000001415F2B80_Object;
struct Object_143F639F0;
struct Object_143F639F0
{
    char _unk0x00[0x230];
    int n230;                           // 0x230
};

void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_0000000143F63C50(void*);   // 0x0000000143F63C50

// 0x0000000143F639F0
void sub_0000000143F639F0(Object_143F639F0* pArg1)
{
#line 11 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillButtonPromptWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n230 != -1, "m_skillButton != SKILL_BUTTON::SKILL_BUTTON_NONE", "Skill button prompt must be given a valid controller button in the json");
    sub_0000000143F63C50(pArg1);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
