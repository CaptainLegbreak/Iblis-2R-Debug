// Starting point from Iblis-2R, Release 0x140C809B0 (another build of the same source): right about what the function does, not about Debug's exact form.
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
    unsigned char reserved[0x168];
    Widget* pSelected0x170;
};
Widget* UI_FindDescendantByName(Widget*, const char*); // 0x00000001415B17F0
WidgetType* sub_0000000141600F50(); // 0x0000000141600F50

// 0x0000000143F7E720
void sub_0000000143F7E720(Widget* root)
{
    Widget* child = UI_FindDescendantByName(root, "ListContainer");
    if (child) {
        WidgetType* expected = sub_0000000141600F50();
        for (WidgetType* type = child->type(); type; type = type->parent) {
            if (type == expected) {
                goto done;
            }
        }
    }
    child = nullptr;
done:
    root->pSelected0x170 = child;
}
