// Starting point from Iblis-2R, Release 0x1405F7F50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void update();
    unsigned char pad[73];
    bool visible;
    Widget** begin;
    unsigned long long count;
};

// 0x00000001415B0380
void sub_00000001415B0380(Widget* widget)
{
    if (!widget->visible)
        return;
    Widget** end = widget->begin + widget->count;
    for (Widget** it = widget->begin; it != end; ++it) {
        if ((*it)->visible)
            (*it)->update();
    }
}
