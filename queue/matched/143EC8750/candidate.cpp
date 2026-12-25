// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140558430(D2AssertSite*, const char*, ...);   // 0x0000000140558430
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

struct Object_143EC8750;
struct Object_143EC8750
{
    void sub_0000000143EC8750();
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char m_initialized;            // 0x10
};

bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
bool D2SoundSampleStart(void*);   // 0x00000001415669D0
void sub_0000000143EC86E0(void*);   // 0x0000000143EC86E0

// 0x0000000143EC8750
void Object_143EC8750::sub_0000000143EC8750()
{
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    D2_ASSERT(m_initialized);
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    D2_ASSERT_TEXT(sub_00000001406D0AB0(&this->n00, nullptr), "m_soundSample != nullptr");
    bool success = D2SoundSampleStart(&this->n00);
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    D2_ASSERT_MESSAGE(success, "Could not start playing audio for video player");
    if (!success)
        sub_0000000143EC86E0(this);
}
