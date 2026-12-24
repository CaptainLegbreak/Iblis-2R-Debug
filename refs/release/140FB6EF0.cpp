// Starting point from Iblis-2R, Release 0x140498390 (another build of the same source): right about what the function does, not about Debug's exact form.
// Unless the flag at g_0000000141DCF25F is set, resets the "ConfirmLegend" and "DismissLegend" children of the
// panel (virtual slots 10 and 9 with false), then runs sub_0000000140605FC0 on the panel.
struct Widget
{
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9(bool bValue) = 0;
    virtual void slot10(bool bValue) = 0;
};

extern char g_0000000141DCF25F;
Widget* UI_FindDescendantByName(Widget*, const char*);   // 0x00000001415B17F0
void sub_0000000140605FC0(Widget* pWidget);

// 0x0000000140FB6EF0
void sub_0000000140FB6EF0(Widget* pPanel)
{
    if (!g_0000000141DCF25F)
    {
        Widget* pConfirm = UI_FindDescendantByName(pPanel, "ConfirmLegend");
        if (pConfirm)
        {
            pConfirm->slot10(false);
            pConfirm->slot9(false);
        }
        Widget* pDismiss = UI_FindDescendantByName(pPanel, "DismissLegend");
        if (pDismiss)
        {
            pDismiss->slot10(false);
            pDismiss->slot9(false);
        }
    }
    sub_0000000140605FC0(pPanel);
}
