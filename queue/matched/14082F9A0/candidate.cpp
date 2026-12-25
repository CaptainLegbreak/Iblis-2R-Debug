// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

struct Object_14038FF10;

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x000000014082F9A0
void sub_000000014082F9A0(void* pArg1)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel((void*)"LobbyBackgroundPanel");
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10(pLocal1), "lobbyBackgroundPanel && lobbyBackgroundPanel->GetVisible()", "We are not on the lobby screen when we expected to be");
}
