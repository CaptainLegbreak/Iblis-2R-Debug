// Starting point from Iblis-2R, Release 0x1401AE380 (another build of the same source): right about what the function does, not about Debug's exact form.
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
    virtual void setFirst(bool) = 0;
    virtual void setSecond(bool) = 0;
    virtual WidgetType* type() = 0;
    unsigned char reserved[136];
    int value;
    unsigned char gap[212];
    Widget* selected;
    unsigned char padding[104];
    int saved;
};
struct D2Object140CB0CD0Strc;
struct Entry_00000001405F7C10;
struct Object_00000001405F7C10;
Entry_00000001405F7C10* sub_00000001405F7C10(Object_00000001405F7C10* pObject, const char* szName);
Widget* UI_FindDescendantByName(Widget*, const char*); // 0x00000001415B17F0
WidgetType* sub_00000001415B8890(); // 0x00000001415B8890

// 0x00000001408950D0
void sub_00000001408950D0(Widget* root)
{
    root->selected = static_cast<Widget*>(((void*)sub_00000001405F7C10((Object_00000001405F7C10*)(reinterpret_cast<D2Object140CB0CD0Strc*>(root)), "Container")));
    if (root->selected) {
        root->selected->setFirst(false);
        root->selected->setSecond(false);
    }
    Widget* child = UI_FindDescendantByName(root, "Arrow");
    if (!child)
        return;
    WidgetType* expected = sub_00000001415B8890();
    for (WidgetType* type = child->type(); type; type = type->parent) {
        if (type == expected)
            {
                root->saved = child->value;
                return;
            }
    }
    return;
}
