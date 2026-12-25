// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct sub_00000001415F2B80_Object;
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    float f168;                             // 0x168
    float f16C;                             // 0x16C
    char _unk0x170[0x12C];
    int n29C;                               // 0x29C
    char _unk0x2A0[0x8];
    long long n2A8;                         // 0x2A8
};

void* sub_000000014038CF00(void*);   // 0x000000014038CF00
int sub_000000014069E540(void*);   // 0x000000014069E540
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x0000000140753250
void sub_0000000140753250(sub_00000001415F2B80_Object* pArg1)
{
    long long nLocal1 = (long long)(pArg1->f168 * 1e+09f);
    pArg1->n2A8 = nLocal1;
    void* pLocal2 = sub_000000014038CF00(nullptr);
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NotificationPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000140755210(pArg1->n2A8, (long long)pLocal2) && pArg1->f16C > 0.0f, "m_notificationDuration > 0_s && m_transitionSeconds > 0.0f", "Durations of notifications must be greater than 0 seconds.");
    pArg1->n29C = sub_000000014069E540(pArg1);
    sub_00000001415B01F0(pArg1);
}
