// Starting point from Iblis-2R, Release 0x140CCB130 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstring>

struct IAllocator_415AEB00;
struct IAllocatorVtbl_85FD60
{
    void* pSlots[4];
    void (*Free)(IAllocator_415AEB00* pThis, void* pMemory);
};
struct IAllocator_415AEB00
{
    IAllocatorVtbl_85FD60* pVtbl;
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct String_1400357E0
{
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10  top bit: pData is the local buffer
    char aBuffer[16];               // 0x18

    ~String_1400357E0()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            char* pMemory = pData;
            IAllocator_415AEB00* pAllocator = sub_00000001436E8960();
            pAllocator->pVtbl->Free(pAllocator, pMemory);
        }
    }
};
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

struct StringView_1401A9400
{
    const char* pData;          // 0x00
    unsigned long long nSize;   // 0x08
};
void* sub_0000000140F44630(const StringView_1401A9400* pName);   // 0x0000000140F44630

inline unsigned long long Length_140CCB130(const char* psz)
{
    if (*psz)
        return strlen(psz);
    return 0;
}

struct WidgetType {
    unsigned char reserved[16];
    WidgetType* parent;
};
struct Widget {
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
    virtual WidgetType* type() = 0;
};
namespace Panel { Widget* UI_FindDescendantByName(Widget*, const char*); } // 0x00000001415B17F0
WidgetType* sub_00000001415DE170(); // 0x00000001415DE170
void sub_00000001415DE3C0(Widget* pWidget, int nIndex, const String_1400357E0& tText);   // 0x00000001415DE3C0
void sub_00000001406016E0(Widget* pWidget, int nIndex);

struct Map;
unsigned char sub_0000000140CCB6D0(const Map* m);
extern Map* g_0000000141E076B0;

inline Widget* CastWidget_140CCB130(Widget* widget)
{
    if (widget) {
        WidgetType* expected = sub_00000001415DE170();
        for (WidgetType* type = widget->type(); type; type = type->parent) {
            if (type == expected)
                return widget;
        }
    }
    return nullptr;
}

struct Toggle_140CCB130
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void SetChecked(bool bChecked);   // slot 9
    virtual void SetEnabled(bool bEnabled);   // slot 10
};

struct Options_140CCB130 : Widget
{
    char unk0x008[0x210];
    Toggle_140CCB130* pToggle;              // 0x218
    char unk0x220[0x40];
    bool bExpansion;                        // 0x260

    void sub_00000001440138E0(bool bExpansion);
};

// Shows the game-version toggle's state and sets the legend's text to match.
// Inferred: the parameter goes to its uses through a small class with a constructor. That leaves its argument slot free, and the
// image saves a register there.
template<class T>
struct ParamHold
{
    T v;

    ParamHold(T p) : v(p) {}
};

// 0x00000001440138E0
void Options_140CCB130::sub_00000001440138E0(bool bOn)
{
    ParamHold<bool> t_bOn(bOn);
    bExpansion = t_bOn.v;
    pToggle->SetChecked(t_bOn.v);
    pToggle->SetEnabled(t_bOn.v);
    Widget* pLegend = CastWidget_140CCB130(Panel::UI_FindDescendantByName(this, "CharacterOptionsLegend"));
    if (!pLegend)
        return;
    StringView_1401A9400 tName;
    if (!bExpansion)
    {
        if (sub_0000000140CCB6D0(g_0000000141E076B0) == 7)
        {
            sub_00000001406016E0(pLegend, 2);
            return;
        }
        tName = { "LegacyGameVersionSwitch", 0x17 };
    }
    else
        tName = { "RotWLong", 8 };
    const char* pszText = (const char*)sub_0000000140F44630(&tName);
    String_1400357E0 tText;
    sub_00000001403353E0(&tText, pszText, Length_140CCB130(pszText));
    sub_00000001415DE3C0(pLegend, 2, tText);
}
