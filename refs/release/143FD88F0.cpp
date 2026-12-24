// Starting point from Iblis-2R, Release 0x140498D30 (another build of the same source): right about what the function does, not about Debug's exact form.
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
WidgetType* sub_0000000140FB7BB0(); // 0x0000000140FB7BB0

// 0x0000000143FD88F0
Widget* sub_0000000143FD88F0()
{
    if (!g_0000000141E076A8)
        return nullptr;
    Widget* child = sub_0000000140620140(g_0000000141E076A8, "TutorialTooltip");
    if (!child)
        return nullptr;
    WidgetType* expected = sub_0000000140FB7BB0();
    for (WidgetType* type = child->type(); type; type = type->parent) {
        if (type == expected)
            return child;
    }
    return nullptr;
}
