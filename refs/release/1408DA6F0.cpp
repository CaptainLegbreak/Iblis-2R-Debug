// Starting point from Iblis-2R, Release 0x140C768B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct WidgetType
{
    unsigned char reserved[16];
    WidgetType* parent;   // 0x10
};

struct Rect_140C768B0
{
    int x;
    int y;
    int w;
    int h;
    Rect_140C768B0() : x(0), y(0), w(0), h(0) {}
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

struct Text_140C768B0 : Widget
{
    char pad08[0x52 - 0x08];
    bool bHidden;                   // 0x52
    char pad53[0x70 - 0x53];
    Rect_140C768B0 tRect;           // 0x70

    Rect_140C768B0 GetRect() const
    {
        if (bHidden)
            return Rect_140C768B0();
        return tRect;
    }
};

struct Panel_140C768B0 : Widget
{
    char pad08[0xF8 - 0x08];
    int nTextY;                     // 0xF8
    char padFC[0x110 - 0xFC];
    Text_140C768B0* pScrollingText; // 0x110
};

void sub_0000000140642850(Panel_140C768B0* pPanel);
Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);   // 0x00000001415B17F0
WidgetType* sub_00000001415D7F60();   // 0x00000001415D7F60

inline Widget* FindTyped_140C768B0(Panel_140C768B0* pPanel, const char* szName)
{
    Widget* pChild = UI_FindDescendantByName(pPanel, szName);
    if (pChild)
    {
        WidgetType* pExpected = sub_00000001415D7F60();
        for (WidgetType* pType = pChild->type(); pType; pType = pType->parent)
        {
            if (pType == pExpected)
                return pChild;
        }
    }
    return nullptr;
}

// 0x00000001408DA6F0
void sub_00000001408DA6F0(Panel_140C768B0* pPanel)
{
    sub_0000000140642850(pPanel);
    pPanel->pScrollingText = static_cast<Text_140C768B0*>(FindTyped_140C768B0(pPanel, "ScrollingText"));
    if (pPanel->pScrollingText)
        pPanel->nTextY = pPanel->pScrollingText->GetRect().y;
}
