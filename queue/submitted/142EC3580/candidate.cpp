// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140419ED0(D2AssertSite*, const char*, ...);   // 0x0000000140419ED0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140419ED0(&site, message); }() && (__debugbreak(), 0))))

struct Object_142EC3580;
struct Object_142EC3580
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

int sub_0000000142A22140(void*);   // 0x0000000142A22140
void* sub_0000000142EC2920();   // 0x0000000142EC2920

// 0x0000000142EC3580
void sub_0000000142EC3580()
{
    Object_142EC3580* pLocal1 = (Object_142EC3580*)sub_0000000142EC2920();
    bool updateCurrentlyRunning = sub_0000000142A22140(&pLocal1->n118) > 0;
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_manager.cpp"
    D2_ASSERT_MESSAGE(!updateCurrentlyRunning, "Certain component pools must not be modified while the AnimationManager is updating!");
}
