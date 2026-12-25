// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct SettingGroupVector;
struct sub_000000014AFBF540_Static;
struct sub_000000014AFBF540_Static
{
    sub_000000014AFBF540_Static();   // 0x0000000142A4A010
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    ~sub_000000014AFBF540_Static();   // 0x0000000142A4A210
    void* _unk0x00[3];
};

void* sub_0000000142A4B7B0(void*);   // 0x0000000142A4B7B0

// 0x0000000142A48810
SettingGroupVector* sub_0000000142A48810()
{
    static sub_000000014AFBF540_Static s_t14AFBF540;
#line 12 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT_TEXT(sub_0000000142A4B7B0(&s_t14AFBF540) <= (void*)111, "allSettings.size() <= MAX_SETTINGS_COUNT");
    return (SettingGroupVector*)(&s_t14AFBF540);
}
