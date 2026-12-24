// Starting point from Iblis-2R, Release 0x140659320 (another build of the same source): right about what the function does, not about Debug's exact form.
struct WidgetType
{
    char unk0x00[0x10];
    WidgetType* parent;                     // 0x10
};

struct Widget
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool bValue);         // +0x48
    virtual void Slot10(bool bValue);        // +0x50
    virtual WidgetType* GetType();          // +0x58
};

struct Panel_140659320 : Widget
{
    char unk0x08[0x88 - 0x08];
    Widget* pChannelName;                   // 0x88
    Widget* pListBackground;                // 0x90
    Widget* pChannelList;                   // 0x98
    Widget* pChannelDropDownButton;         // 0xA0
};

struct D2Object140CB0CD0Strc;
void* sub_00000001405F7C10(D2Object140CB0CD0Strc* pRoot, const char* szName);
inline Widget* FindWidget(Widget* pRoot, const char* szName) { return (Widget*)sub_00000001405F7C10((D2Object140CB0CD0Strc*)pRoot, szName); }
Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);   // 0x00000001415B17F0
WidgetType* sub_00000001415D7F60();   // 0x00000001415D7F60

WidgetType* sub_0000000141600F50();   // 0x0000000141600F50
WidgetType* sub_00000001415FC1B0();   // 0x00000001415FC1B0

// Finds the named descendant when its type is, or derives from, the wanted one.
template <WidgetType* (*pfnType)(), Widget* (*pfnFind)(Widget*, const char*) = FindWidget>
inline Widget* FindTyped_140659320(Panel_140659320* pPanel, const char* szName)
{
    Widget* pChild = pfnFind(pPanel, szName);
    if (pChild)
    {
        WidgetType* pWanted = pfnType();
        for (WidgetType* pType = pChild->GetType(); pType; pType = pType->parent)
        {
            if (pType == pWanted)
                return pChild;
        }
    }
    return nullptr;
}

// Looks up the chat channel widgets and hides the list's background.
// 0x00000001416B7D50
void sub_00000001416B7D50(Panel_140659320* pPanel)
{
    pPanel->pChannelName = FindTyped_140659320<sub_00000001415D7F60>(pPanel, "ChannelName");
    pPanel->pListBackground = FindWidget(pPanel, "ListBackground");
    pPanel->pChannelList = FindTyped_140659320<sub_0000000141600F50, UI_FindDescendantByName>(pPanel, "ChannelList");
    pPanel->pChannelDropDownButton = FindTyped_140659320<sub_00000001415FC1B0>(pPanel, "ChannelDropDownButton");
    if (pPanel->pListBackground)
    {
        pPanel->pListBackground->Slot9(false);
        pPanel->pListBackground->Slot10(false);
    }
}
