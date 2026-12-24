// Starting point from Iblis-2R, Release 0x140C7FE30 (another build of the same source): right about what the function does, not about Debug's exact form.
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
    virtual void SetVisible(bool bValue);   // +0x48
    virtual void SetEnabled(bool bValue);   // +0x50
    virtual WidgetType* GetType();          // +0x58
};

struct Panel_140C7FE30 : Widget
{
    char unk0x008[0x830 - 0x8];
    Widget* pParentCategoryTemplate;                   // 0x830
    Widget* pSubCategoryTemplate;                // 0x838
    Widget* pItemTemplate;              // 0x840
};

Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);   // 0x00000001415B17F0
WidgetType* sub_00000001415B1B00();   // 0x00000001415B1B00

// Finds the named descendant when its type is, or derives from, the wanted one.
template <WidgetType* (*pfnType)()>
inline Widget* FindTyped_140C7FE30(Panel_140C7FE30* pPanel, const char* szName)
{
    Widget* pChild = UI_FindDescendantByName(pPanel, szName);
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

inline void SwitchOff_140C7FE30(Widget* pWidget)
{
    if (pWidget)
    {
        pWidget->SetVisible(false);
        pWidget->SetEnabled(false);
    }
}

// Looks up the three template widgets of the panel, which start switched off.
// 0x0000000143F1F240
void sub_0000000143F1F240(Panel_140C7FE30* pPanel)
{
    pPanel->pParentCategoryTemplate = FindTyped_140C7FE30<sub_00000001415B1B00>(pPanel, "ParentCategoryTemplate");
    pPanel->pSubCategoryTemplate = FindTyped_140C7FE30<sub_00000001415B1B00>(pPanel, "SubCategoryTemplate");
    pPanel->pItemTemplate = FindTyped_140C7FE30<sub_00000001415B1B00>(pPanel, "ItemTemplate");
    SwitchOff_140C7FE30(pPanel->pParentCategoryTemplate);
    SwitchOff_140C7FE30(pPanel->pSubCategoryTemplate);
    SwitchOff_140C7FE30(pPanel->pItemTemplate);
}
