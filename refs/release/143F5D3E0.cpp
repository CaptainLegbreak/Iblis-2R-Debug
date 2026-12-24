// Starting point from Iblis-2R, Release 0x140C854D0 (another build of the same source): right about what the function does, not about Debug's exact form.
union _LARGE_INTEGER { long long QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER* lpPerformanceCount);
typedef long long (*FrequencyGetter)();
extern FrequencyGetter g_0000000149AEEF38;   // 0x0000000149AEEF38
__forceinline unsigned long long TIME_GetNanoseconds()
{
    _LARGE_INTEGER tCounter;
    QueryPerformanceCounter(&tCounter);
    const unsigned long long nCounter = tCounter.QuadPart;
    const unsigned long long nFrequency = g_0000000149AEEF38();
    const unsigned long long nWhole = nCounter / nFrequency;
    const unsigned long long nPart = nCounter % nFrequency;
    return nWhole * 1000000000 + nPart * 1000000000 / nFrequency;
}

struct EnumType_0000000140122310
{
    void* pVtbl;                                // 0x00
    void* p08;                                  // 0x08
    EnumType_0000000140122310* pBase;           // 0x10
};
EnumType_0000000140122310* sub_00000001405FC760();
EnumType_0000000140122310* sub_0000000143EE6860();   // 0x0000000143EE6860

struct Widget
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Update();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void SetVisible(bool bVisible);
    virtual EnumType_0000000140122310* GetType();
    char unk0x08[0x48];
    bool active;                                // 0x50
    bool visible;                               // 0x51
    char unk0x52[6];
    Widget** begin;                             // 0x58
    unsigned long long count;                   // 0x60
};
struct Control : Widget
{
    char unk0x68[0x57A - 0x68];
    bool inactive;                             // 0x57A
};
Widget* UI_FindDescendantByName(Widget* root, const char* name);   // 0x00000001415B17F0
bool sub_000000014012F310();
void sub_00000001405FE710(Control* pControl);
void sub_00000001405FE7B0(Control* pControl);
void sub_0000000140C73050(Widget* pPanel, bool bValue);

struct UI
{
    char pad0[0xB9];
    bool bEnabled;                              // 0xB9
};
extern UI* g_0000000141E076A8;
extern float g_0000000141DEF328;
Widget* sub_0000000140620140(UI* pUI, const char* szName);

struct CustomPanel_140C854D0 : Widget
{
    char unk0x68[0x198 - 0x68];
    unsigned long long nHideAt;                 // 0x198
    Widget* pToast;                             // 0x1A0
    char unk0x1A8[2];
    bool bChanged;                              // 0x1AA
};

__forceinline bool IsA_140C854D0(Widget* pWidget, EnumType_0000000140122310* pWanted)
{
    for (EnumType_0000000140122310* pType = pWidget->GetType(); pType; pType = pType->pBase)
    {
        if (pType == pWanted)
            return true;
    }
    return false;
}

// Per-frame update of the custom settings panel: hides its toast once due, enables the delete button only when a
// custom entry can be deleted, tells the settings panel whether something changed (controller mode), then updates
// the active children.
// 0x0000000143F5D3E0
void sub_0000000143F5D3E0(CustomPanel_140C854D0* pPanel)
{
    if (pPanel->pToast && pPanel->pToast->visible && TIME_GetNanoseconds() >= pPanel->nHideAt)
        pPanel->pToast->SetVisible(false);
    Control* pDelete = (Control*)UI_FindDescendantByName(pPanel, "DeleteCustomButton");
    if (pDelete && IsA_140C854D0(pDelete, sub_00000001405FC760()))
    {
        if (sub_000000014012F310() && pDelete->inactive)
        {
            pDelete->inactive = false;
            sub_00000001405FE7B0(pDelete);
        }
        else if (!sub_000000014012F310() && !pDelete->inactive)
        {
            pDelete->inactive = true;
            sub_00000001405FE710(pDelete);
        }
    }
    bool bEnabled = g_0000000141E076A8 ? g_0000000141E076A8->bEnabled : g_0000000141DEF328 > 0.0f;
    if (bEnabled && g_0000000141E076A8)
    {
        Widget* pSettings = sub_0000000140620140(g_0000000141E076A8, "SettingsPanel");
        if (pSettings && IsA_140C854D0(pSettings, sub_0000000143EE6860()))
            sub_0000000140C73050(pSettings, pPanel->bChanged);
    }
    if (pPanel->active)
    {
        Widget** ppEnd = pPanel->begin + pPanel->count;
        for (Widget** ppChild = pPanel->begin; ppChild != ppEnd; ++ppChild)
        {
            if ((*ppChild)->active)
                (*ppChild)->Update();
        }
    }
}
