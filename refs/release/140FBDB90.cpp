// Starting point from Iblis-2R, Release 0x1404922A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Finds the "Legend" widget inside the "PlayPanel" panel, returning it only when it is of the expected widget type.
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
Widget* UI_FindDescendantByName(Widget*, const char*); // 0x00000001415B17F0
WidgetType* sub_00000001415DE170(); // 0x00000001415DE170

// The UI's checked cast: the widget when its type chain reaches the expected type, otherwise null.
inline Widget* CastWidget_1404922A0(Widget* widget)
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

// 0x0000000140FBDB90
Widget* sub_0000000140FBDB90()
{
    if (!g_0000000141E076A8)
        return nullptr;
    Widget* panel = sub_0000000140620140(g_0000000141E076A8, "PlayPanel");
    if (!panel)
        return nullptr;
    return CastWidget_1404922A0(UI_FindDescendantByName(panel, "Legend"));
}
