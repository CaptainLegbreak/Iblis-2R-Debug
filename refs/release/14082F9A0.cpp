// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402709C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Online BVT step: asserts the "LobbyBackgroundPanel" widget exists and is shown (+0x51). Written from the
// disassembly.
#include "D2Assert.h"

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};
bool D2_ReportAssertMessage(D2DetailedAssertSite* pSite, const char* szFormat, ...);

struct sub_000000014082F9A0_Widget
{
    char _unk0x00[0x51];
    bool bVisible;                                   // +0x51
};

sub_000000014082F9A0_Widget* sub_0000000140846170(const char* szName);

// 0x000000014082F9A0
void sub_000000014082F9A0(void* pUnused)
{
    sub_000000014082F9A0_Widget* pWidget = sub_0000000140846170("LobbyBackgroundPanel");
    if (!(pWidget && pWidget->bVisible))
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "\"We are not on the lobby screen when we expected to be\"", "Assertion Failed", "BC_ASSERT: lobbyBackgroundPanel && lobbyBackgroundPanel->GetVisible()" };
            return D2_ReportAssertMessage(&site, "We are not on the lobby screen when we expected to be");
        }())
            __debugbreak();
    }
}
