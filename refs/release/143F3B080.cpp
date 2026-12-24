// Starting point from Iblis-2R, Release 0x140C4AAB0 (another build of the same source): right about what the function does, not about Debug's exact form.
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
struct Panel_140C6B980 : Widget {
    unsigned char reserved[0x1A8];
    Widget* deleteLabel;   // 0x1B0
};
void sub_0000000140C6B980(Panel_140C6B980* pThis);
Widget* UI_FindDescendantByName(Widget*, const char*); // 0x00000001415B17F0
WidgetType* sub_00000001415D7F60(); // 0x00000001415D7F60

// Runs the base set-up, then finds the "DeleteProfileLabel" child and keeps it when its type derives from the label
// type (null otherwise).
// 0x0000000143F3B080
void sub_0000000143F3B080(Panel_140C6B980* panel)
{
    sub_0000000140C6B980(panel);
    Widget* child = UI_FindDescendantByName(panel, "DeleteProfileLabel");
    if (child) {
        WidgetType* expected = sub_00000001415D7F60();
        for (WidgetType* type = child->type(); type; type = type->parent) {
            if (type == expected) {
                goto done;
            }
        }
    }
    child = nullptr;
done:
    panel->deleteLabel = child;
}
