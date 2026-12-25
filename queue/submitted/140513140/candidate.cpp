// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE1C0(D2AssertSite*, const char*, ...);   // 0x00000001403AE1C0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE1C0(&site, message); }() && (__debugbreak(), 0))))

struct Object_140513140;
struct Object_140513140
{
    void sub_0000000140513140();
    char _unk0x00[0xE40];
    int m_playerControlLock;                // 0xE40
};

// 0x0000000140513140
void Object_140513140::sub_0000000140513140()
{
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerInputHandler.cpp"
    D2_ASSERT_MESSAGE(m_playerControlLock > 0, "Releasing the player control lock without first acquiring it.");
    --this->m_playerControlLock;
}
