// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EC88B0;
struct Object_143EC88B0
{
    void sub_0000000143EC88B0();
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char m_initialized;            // 0x10
};

bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void sub_0000000141567FD0(void*);   // 0x0000000141567FD0

// 0x0000000143EC88B0
void Object_143EC88B0::sub_0000000143EC88B0()
{
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    D2_ASSERT(m_initialized);
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    D2_ASSERT_TEXT(sub_00000001406D0AB0(&this->n00, nullptr), "m_soundSample != nullptr");
    sub_0000000141567FD0(&this->n00);
}
