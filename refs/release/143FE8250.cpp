// Starting point from Iblis-2R, Release 0x140CADCB0 (another build of the same source): right about what the function does, not about Debug's exact form.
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
struct UI;
extern UI* g_0000000141E076A8;
Widget* sub_0000000140620140(UI*, const char*);
WidgetType* sub_0000000143FE0490(); // 0x0000000143FE0490

inline Widget* FindFocus_140CADCB0()
{
    if (g_0000000141E076A8)
    {
        Widget* pChild = sub_0000000140620140(g_0000000141E076A8, "LadderPanel");
        if (pChild)
        {
            WidgetType* pExpected = sub_0000000143FE0490();
            for (WidgetType* pType = pChild->type(); pType; pType = pType->parent)
            {
                if (pType == pExpected)
                    return pChild;
            }
        }
    }
    return nullptr;
}

// Whether the widget is the one of that name in the UI, when that one has the expected type.
// 0x0000000143FE8250
bool sub_0000000143FE8250(Widget* pWidget)
{
    return pWidget == FindFocus_140CADCB0();
}
