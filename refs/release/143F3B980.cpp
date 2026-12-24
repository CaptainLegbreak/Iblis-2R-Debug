// Starting point from Iblis-2R, Release 0x140C37320 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143F3B980  panel initialisation: runs the base step, then looks up the profile-code
// text box and the confirm button by name, keeping each only if it has the expected widget type.

struct WidgetType
{
    unsigned char reserved[16];
    WidgetType* parent;   // 0x10
};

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
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual WidgetType* type() = 0;   // 0x58
};

struct Panel_140C6B980 : Widget
{
    char pad0x08[0x1D0];
    Widget* pCodeTextBox;     // 0x1D8
    Widget* pConfirm;         // 0x1E0
};

void sub_0000000140C6B980(Panel_140C6B980* pThis);
Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);   // 0x00000001415B17F0
WidgetType* sub_00000001415D7F60();   // 0x00000001415D7F60
WidgetType* sub_00000001405FC760();

template <WidgetType* (*pfnType)()>
inline Widget* FindTyped_140C37320(Panel_140C6B980* pPanel, const char* szName)
{
    Widget* pChild = UI_FindDescendantByName(pPanel, szName);
    if (pChild)
    {
        WidgetType* pExpected = pfnType();
        for (WidgetType* pType = pChild->type(); pType; pType = pType->parent)
        {
            if (pType == pExpected)
                return pChild;
        }
    }
    return nullptr;
}

// 0x0000000143F3B980
void sub_0000000143F3B980(Panel_140C6B980* pPanel)
{
    sub_0000000140C6B980(pPanel);
    pPanel->pCodeTextBox = FindTyped_140C37320<sub_00000001415D7F60>(pPanel, "ProfileCodeTextBox");
    pPanel->pConfirm = FindTyped_140C37320<sub_00000001405FC760>(pPanel, "Confirm");
}
