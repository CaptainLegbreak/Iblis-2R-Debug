// Starting point from Iblis-2R, Release 0x1400735D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget
{
    char aPad[0x51];
    bool visible;                      // 0x51
};
struct UI;
extern UI* g_0000000141E076A8;
Widget* sub_0000000140620140(UI* pUI, const char* szName);

// True when the end-screen panel or its expansion variant is visible.
// 0x000000014036B0B0
bool sub_000000014036B0B0()
{
    Widget* pPanel = g_0000000141E076A8 ? sub_0000000140620140(g_0000000141E076A8, "EndScreenPanel") : 0;
    Widget* pExpansion = g_0000000141E076A8 ? sub_0000000140620140(g_0000000141E076A8, "EndScreenPanelExpansion") : 0;
    if (pPanel && pPanel->visible)
        return true;
    if (pExpansion && pExpansion->visible)
        return true;
    return false;
}
