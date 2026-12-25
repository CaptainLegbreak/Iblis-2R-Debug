// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct Object_1415B01F0;
struct Object_1415B01F0
{
    void sub_0000000143F88900();
    char _unk0x00[0x510];
    void* m_numericInputBox;                // 0x510
};

void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void* sub_0000000143F8A6C0(void*, void*);   // 0x0000000143F8A6C0

// 0x0000000143F88900
void Object_1415B01F0::sub_0000000143F88900()
{
    sub_00000001415B01F0(this);
    this->m_numericInputBox = sub_0000000143F8A6C0(this, (void*)"InputTextBox");
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
    D2_ASSERT_MESSAGE(m_numericInputBox, "missing input box for drop gold modal");
}
