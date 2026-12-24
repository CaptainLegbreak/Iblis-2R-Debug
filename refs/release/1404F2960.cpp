// Starting point from Iblis-2R, Release 0x1400DE2E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget
{
    char pad00[0x51];
    bool visible;                          // 0x51
};
struct UI;
extern UI* g_0000000141E076A8;
Widget* sub_0000000140620140(UI*, const char*);
void sub_0000000140369D20(int nEvent);   // 0x0000000140369D20
extern int g_0000000141C7909C;
extern int g_0000000141DD238C;
extern int g_0000000141C79064;
extern unsigned char g_0000000141C79061;

// Raises the end-of-game events for the current mode, then records whether the end screen panel is hidden.
// 0x00000001404F2960
void sub_00000001404F2960()
{
    if ((g_0000000141C7909C == 6 || g_0000000141C7909C == 8) && !g_0000000141DD238C)
        sub_0000000140369D20(9);
    if ((g_0000000141C7909C == 1 || g_0000000141C7909C == 2) && g_0000000141C79064)
        sub_0000000140369D20(8);
    Widget* pPanel;
    if (g_0000000141E076A8 && (pPanel = sub_0000000140620140(g_0000000141E076A8, "EndScreenPanel")) != nullptr && pPanel->visible)
        g_0000000141C79061 = 0;
    else
        g_0000000141C79061 = 1;
}
