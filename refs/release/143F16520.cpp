// Starting point from Iblis-2R, Release 0x140C4D5F0 (another build of the same source): right about what the function does, not about Debug's exact form.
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
    virtual void Slot9();
    virtual void Slot10();
    virtual WidgetType* GetType();          // +0x58
};

struct Panel_140C4D5F0 : Widget
{
    char unk0x008[0x178 - 0x8];
    Widget* pProfileDropdown;               // 0x178
    Widget* pProfileOptions;                // 0x180
    Widget* pNoRulesText;                   // 0x188
    Widget* pRuleSummaryList;               // 0x190
    Widget* pRuleButtonContainer;           // 0x198
    Widget* pRuleListContainer;             // 0x1A0
    Widget* pAddProfile;                    // 0x1A8
    Widget* pImportProfile;                 // 0x1B0
    Widget* pNewRule;                       // 0x1B8
};

Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);   // 0x00000001415B17F0
WidgetType* sub_00000001416B4560();   // 0x00000001416B4560
WidgetType* sub_00000001405FC760();
WidgetType* sub_0000000141685CC0();   // 0x0000000141685CC0
WidgetType* sub_00000001415D7F60();   // 0x00000001415D7F60
WidgetType* sub_00000001415B1B00();   // 0x00000001415B1B00

// Finds the named descendant when its type is, or derives from, the wanted one.
template <WidgetType* (*pfnType)()>
inline Widget* FindTyped_140C4D5F0(Panel_140C4D5F0* pPanel, const char* szName)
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

// Looks up the panel's child widgets by name.
// 0x0000000143F16520
void sub_0000000143F16520(Panel_140C4D5F0* pPanel)
{
    pPanel->pProfileDropdown = FindTyped_140C4D5F0<sub_00000001416B4560>(pPanel, "ProfileDropdown");
    pPanel->pProfileOptions = FindTyped_140C4D5F0<sub_00000001405FC760>(pPanel, "ProfileOptions");
    pPanel->pRuleSummaryList = FindTyped_140C4D5F0<sub_0000000141685CC0>(pPanel, "RuleSummaryList");
    pPanel->pNoRulesText = FindTyped_140C4D5F0<sub_00000001415D7F60>(pPanel, "NoRulesText");
    pPanel->pRuleButtonContainer = FindTyped_140C4D5F0<sub_00000001415B1B00>(pPanel, "RuleButtonContainer");
    pPanel->pRuleListContainer = FindTyped_140C4D5F0<sub_00000001415B1B00>(pPanel, "RuleListContainer");
    pPanel->pAddProfile = FindTyped_140C4D5F0<sub_00000001405FC760>(pPanel, "AddProfile");
    pPanel->pImportProfile = FindTyped_140C4D5F0<sub_00000001405FC760>(pPanel, "ImportProfile");
    pPanel->pNewRule = FindTyped_140C4D5F0<sub_00000001405FC760>(pPanel, "NewRule");
}
