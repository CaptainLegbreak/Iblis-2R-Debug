// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001408F6810(D2AssertSite*, const char*, ...);   // 0x00000001408F6810
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001408F6810(&site, message); }() && (__debugbreak(), 0))))

struct Unk_14010F420_UI;

bool GameShouldExitGame();   // 0x000000014038F3E0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
// iblis: differs the function keeps parameters of other sizes
void sub_00000001404A9F60(Unk_14010F420_UI*, unsigned long long, bool const&);   // 0x00000001404A9F60
int TradeWaitingForServer();   // 0x00000001406A4EB0
void sub_00000001408F55F0(void*, void*);   // 0x00000001408F55F0
void sub_00000001408F56A0(void*, unsigned char);   // 0x00000001408F56A0
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void OnClosed(void*);   // 0x00000001415B0680

// 0x00000001408F5540
void sub_00000001408F5540(void* pArg1)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\TradePanel.cpp"
    D2_ASSERT_MESSAGE(!TradeWaitingForServer() || GameShouldExitGame(), "Still waiting for trade response from server, but trade UI is closing. This can cause unpredictable behavior.");
    sub_00000001408F55F0(pArg1, nullptr);
    sub_00000001404035E0(1, 0);
    Unk_14010F420_UI* pLocal1 = sub_000000014158F860();
    unsigned char nLocal2 = 0;
    sub_00000001404A9F60(pLocal1, 0x58A6C9ACC4942E9C, *(bool const*)(&nLocal2));
    sub_00000001408F56A0(pArg1, 0);
    OnClosed(pArg1);
}
