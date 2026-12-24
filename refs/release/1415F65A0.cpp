// Starting point from Iblis-2R, Release 0x140609CE0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Size_14057AE80
{
    int nWidth;
    int nHeight;
};
Size_14057AE80 sub_00000001416CD2B0();   // 0x00000001416CD2B0
float sub_000000014042E0D0();   // 0x000000014042E0D0

struct EnumType_0000000140122310
{
    char aUnknown000[0x10];
    EnumType_0000000140122310* pBase;       // 0x10
};
EnumType_0000000140122310* sub_00000001415B6090();   // 0x00000001415B6090

struct Widget
{
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10();
    virtual EnumType_0000000140122310* GetType();   // 0x58
};
struct UI;
Widget* sub_0000000140620140(UI* pUI, const char* szName);
extern UI* g_0000000141E076A8;

struct Timer_14060AEF0;
void sub_000000014060AEF0(Timer_14060AEF0* pTimer);

struct Counter_140609CE0
{
    char aUnknown000[0xA40];
    int nMargin;                            // 0xA40
};
void sub_00000001415F7C70(Counter_140609CE0* pCounter);   // 0x00000001415F7C70

inline bool IsPanel_140609CE0(Widget* pWidget)
{
    if (!pWidget)
        return false;
    EnumType_0000000140122310* pPanel = sub_00000001415B6090();
    for (EnumType_0000000140122310* pType = pWidget->GetType(); pType; pType = pType->pBase)
    {
        if (pType == pPanel)
            return true;
    }
    return false;
}

// Sets the counter up, starts its clock, and widens its margin by the part of the screen the panel borders leave free.
// 0x00000001415F65A0
void sub_00000001415F65A0(Counter_140609CE0* pCounter)
{
    sub_00000001415F7C70(pCounter);
    sub_000000014060AEF0((Timer_14060AEF0*)pCounter);
    if (!g_0000000141E076A8)
        return;
    if (IsPanel_140609CE0(sub_0000000140620140(g_0000000141E076A8, "PanelBordersPanel")))
    {
        Size_14057AE80 tScreen = sub_00000001416CD2B0();
        const float fScale = sub_000000014042E0D0();
        const int nWidth = tScreen.nWidth - (int)(tScreen.nWidth * fScale);
        const int nHeight = tScreen.nHeight - (int)(tScreen.nHeight * fScale);
        if (nWidth > nHeight)
            pCounter->nMargin += nWidth;
        else
            pCounter->nMargin += nHeight;
    }
}
