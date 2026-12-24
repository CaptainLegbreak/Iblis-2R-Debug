// Starting point from Iblis-2R, Release 0x140C7D6D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// The panel's apply: stores the three chosen values in the settings, moves their sliders, then asks the panel manager
// to unload the panel.
struct Setting_0000000140093760;
Setting_0000000140093760* sub_000000014042C370();   // 0x000000014042C370
Setting_0000000140093760* sub_000000014042C450();   // 0x000000014042C450
Setting_0000000140093760* sub_000000014042C530();   // 0x000000014042C530
void sub_00000001407B3040(void* pObject, int nValue);
struct EnumType_0000000140122310
{
    char aUnknown000[0x10];
    EnumType_0000000140122310* pBase;       // 0x10
};
EnumType_0000000140122310* sub_00000001416982D0();   // 0x00000001416982D0
struct Widget
{
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09();
    virtual void V10();
    virtual EnumType_0000000140122310* GetType();   // slot 11 (+0x58)
};
Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);   // 0x00000001415B17F0
struct ScrollController_140646BB0;
void sub_0000000140646BB0(ScrollController_140646BB0* pThis, int nValue, bool bFlag, bool bNotify);

unsigned long long sub_0000000140362210(const char*, unsigned long long); // 0x0000000140362210
struct Buffer_1405E7EA0;
void sub_00000001405E7EA0(Buffer_1405E7EA0*, const void*, unsigned long long);
struct Message_140C7D6D0 { unsigned long long target, action; void* data; bool flag; };
struct UI { void** table; };
extern UI* g_0000000141E076A8;
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

inline bool IsA_140C7D6D0(Widget* pWidget, EnumType_0000000140122310* pWanted)
{
    for (EnumType_0000000140122310* pType = pWidget->GetType(); pType; pType = pType->pBase)
    {
        if (pType == pWanted)
            return true;
    }
    return false;
}

__forceinline void SetSlider_140C7D6D0(Widget* pRoot, const char* szName, const int& nValue)
{
    Widget* pSlider = UI_FindDescendantByName(pRoot, szName);
    if (pSlider && IsA_140C7D6D0(pSlider, sub_00000001416982D0()))
        sub_0000000140646BB0(reinterpret_cast<ScrollController_140646BB0*>(pSlider), nValue, true, true);
}

struct HDRPanel_140C7D6D0 : Widget
{
    char aUnk008[0x1E0 - 0x08];
    int nPaperWhiteNits;                             // 0x1E8
    int nMaxLuminance;                            // 0x1EC
    int nHDRContrast;                             // 0x1F0

    void sub_0000000143F43BE0();
};

// 0x0000000143F43BE0
void HDRPanel_140C7D6D0::sub_0000000143F43BE0()
{
    sub_00000001407B3040(sub_000000014042C370(), nPaperWhiteNits);
    sub_00000001407B3040(sub_000000014042C450(), nMaxLuminance);
    sub_00000001407B3040(sub_000000014042C530(), nHDRContrast);
    SetSlider_140C7D6D0(this, "PaperWhiteNits", nPaperWhiteNits);
    SetSlider_140C7D6D0(this, "MaxLuminance", nMaxLuminance);
    SetSlider_140C7D6D0(this, "HDRContrast", nHDRContrast);
    auto action = sub_0000000140362210("nloadPanel", 0xaf64084c86023750ull);
    auto target = sub_0000000140362210("anelManager", 0xaf640d4c86023fcfull);
    Message_140C7D6D0 m;
    m.data = nullptr;
    m.flag = true;
    m.target = target;
    m.action = action;
    sub_00000001405E7EA0(reinterpret_cast<Buffer_1405E7EA0*>(&m), "HDRCalibrationPanel", 0x14);
    m.flag = true;
    if (g_0000000141E076A8)
    {
        using Dispatch = void(*)(UI*, Message_140C7D6D0*);
        reinterpret_cast<Dispatch>(g_0000000141E076A8->table[4])(g_0000000141E076A8, &m);
    }
    if (m.data)
    {
        using Free = void(*)(void*, void*);
        auto a = reinterpret_cast<void***>((char*)&g_0000000141998D18);
        reinterpret_cast<Free>((*a)[4])(a, m.data);
    }
}
