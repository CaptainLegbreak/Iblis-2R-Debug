// Starting point from Iblis-2R, Release 0x1401572A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// The loading screen is built: gives its picture the texture for the first or a later act and hides its progress bar.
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
Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);
struct EnumType_0000000140122310;
WidgetType* sub_00000001415B8890();   // 0x00000001415B8890
EnumType_0000000140122310* sub_00000001415B8ED0();   // 0x00000001415B8ED0
EnumType_0000000140122310* sub_00000001415B96B0();   // 0x00000001415B96B0
int sub_0000000140F44B20();   // 0x0000000140F44B20
struct String_1400357E0
{
    String_1400357E0& assign(const char* pText, unsigned long long nLength);
};
void sub_00000001405F42B0(void* pBuffer, void* pSource, void* pExtra);
struct sub_00000001405FC700_Panel;
void sub_00000001405FC1C0(sub_00000001405FC700_Panel* pThis);
struct Text_1401572A0
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08
    char pad10[0x18];
};
struct Image_1401572A0 : Widget
{
    char pad68[0x88 - 0x68];
    void* pTexture;                         // 0x88
    int nFrame;                             // 0x90
    char pad94[0x108 - 0x94];
    char tFile[0x28];                       // 0x108
    char tTexture[0x18];                    // 0x130

    __forceinline const char* SetFile(const Text_1401572A0& tText)
    {
        reinterpret_cast<String_1400357E0*>(tFile)->assign(tText.pData, tText.nSize);
        return tText.pData;
    }
    __forceinline void SetTexture(const char* szFile)
    {
        sub_00000001405F42B0(tTexture, const_cast<char*>(szFile), nullptr);
        pTexture = tTexture;
        sub_00000001405FC1C0(reinterpret_cast<sub_00000001405FC700_Panel*>(this));
    }
};
struct Panel_1401572A0 : Widget
{
    char pad68[0x168 - 0x68];
    Image_1401572A0* pImage;                        // 0x168
    Widget* pBar;                           // 0x170
    Widget* pBorder;                        // 0x178
    Text_1401572A0 tFirst;                          // 0x180
    Text_1401572A0 tLater;                          // 0x1A8
};

// Finds the named descendant when its type is, or derives from, the wanted one.
template <typename Type, Type* (*pfnType)()>
inline Widget* FindTyped_1401572A0(Widget* pPanel, const char* szName)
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

// 0x0000000140365630
void sub_0000000140365630(Panel_1401572A0* pPanel)
{
    if (Widget* pImage = FindTyped_1401572A0<WidgetType, sub_00000001415B8890>(pPanel, "LoadingScreenImage"))
    {
        pPanel->pImage = static_cast<Image_1401572A0*>(pImage);
        const int nLater = sub_0000000140F44B20();
        Image_1401572A0* pPicture = pPanel->pImage;
        const char* szFile;
        if (!nLater)
            szFile = pPicture->SetFile(pPanel->tFirst);
        else
            szFile = pPicture->SetFile(pPanel->tLater);
        pPicture->SetTexture(szFile);
        pPanel->pImage->nFrame = 0;
    }
    if (Widget* pBar = FindTyped_1401572A0<EnumType_0000000140122310, sub_00000001415B8ED0>(pPanel, "LoadingBar"))
    {
        pPanel->pBar = pBar;
        pPanel->pBar->SetVisible(false);
        pPanel->pBar->SetEnabled(false);
    }
    if (Widget* pBorder = FindTyped_1401572A0<EnumType_0000000140122310, sub_00000001415B96B0>(pPanel, "LoadingBarBorder"))
    {
        pPanel->pBorder = pBorder;
        pPanel->pBorder->SetVisible(false);
        pPanel->pBorder->SetEnabled(false);
    }
}
