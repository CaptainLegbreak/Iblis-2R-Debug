// Starting point from Iblis-2R, Release 0x140C69A90 (another build of the same source): right about what the function does, not about Debug's exact form.
// Choosing the full screen automap turns its fading option on; another size sets the option to the center and shows that.
#include <string.h>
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
    virtual void OnActivate();              // slot 6
    virtual void OnDeactivate();            // slot 7
    virtual void Slot8();
    virtual void SetVisible(bool bValue);   // +0x48
    virtual void SetEnabled(bool bValue);   // +0x50
    virtual WidgetType* GetType();          // +0x58

    char pad8[0x50 - 8];
    bool active;                            // 0x50
    bool visible;                           // 0x51
    char pad52[6];
    Widget** ppChildren;                    // 0x58
    unsigned long long nChildren;           // 0x60

    Widget** begin() { return ppChildren; }
    Widget** end() { return ppChildren + nChildren; }
};
struct StringView_140C69A90
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08
};
inline int Compare_140C69A90(const char* pLeft, unsigned long long nLeft, const char* pRight, unsigned long long nRight)
{
    unsigned long long n = nLeft;
    if (nRight < nLeft)
        n = nRight;
    const int nResult = n ? memcmp(pLeft, pRight, n) : 0;
    return nResult ? nResult : static_cast<int>(nLeft - nRight);
}
struct Option_140C69A90
{
    StringView_140C69A90 tName;                     // 0x00
    char pad10[0x28 - 0x10];
};
struct Options_140C69A90 : Widget
{
    char pad68[0x558 - 0x68];
    Option_140C69A90 aOptions[16];                  // 0x558
    char pad7D8[0x7EC - 0x7D8];
    int nSelected;                          // 0x7EC
};
Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);   // 0x00000001415B17F0
WidgetType* sub_000000014161B7C0();   // 0x000000014161B7C0
void sub_000000014061ADA0(Options_140C69A90* pOptions, const StringView_140C69A90* pName);
struct Setting_140C69A90
{
    virtual void Slot0();
    virtual void Load(Widget* pPanel);
};
Setting_140C69A90* sub_0000000140C8DA70(Widget* pPanel, const StringView_140C69A90* pName);
void sub_000000014061AF90(Options_140C69A90* pThis);

// Finds the named descendant when its type is, or derives from, the wanted one.
template <typename Type, Type* (*pfnType)()>
inline Widget* FindTyped_140C69A90(Widget* pPanel, const char* szName)
{
    Widget* pChild = UI_FindDescendantByName(pPanel, szName);
    if (pChild)
    {
        WidgetType* pWanted = reinterpret_cast<WidgetType*>(pfnType());
        for (WidgetType* pType = pChild->GetType(); pType; pType = pType->parent)
        {
            if (pType == pWanted)
                return pChild;
        }
    }
    return nullptr;
}


// 0x0000000143F0B340
void sub_0000000143F0B340(Widget* pPanel)
{
    Options_140C69A90* pSize = static_cast<Options_140C69A90*>(FindTyped_140C69A90<WidgetType, sub_000000014161B7C0>(pPanel, "AutomapSize"));
    Options_140C69A90* pFade = static_cast<Options_140C69A90*>(FindTyped_140C69A90<WidgetType, sub_000000014161B7C0>(pPanel, "AutomapFade"));
    if (!pSize || !pFade)
        return;
    const StringView_140C69A90& tSelected = pSize->aOptions[pSize->nSelected].tName;
    if (Compare_140C69A90(tSelected.pData, tSelected.nSize, "FullScreen", 10) != 0)
    {
        {
            StringView_140C69A90 tCenter = {"Center", 6};
            sub_000000014061ADA0(pFade, &tCenter);
        }
        {
            StringView_140C69A90 tName = {"AutomapFade", 11};
            sub_0000000140C8DA70(pPanel, &tName)->Load(pPanel);
        }
    }
    else
        sub_000000014061AF90(pFade);
}
