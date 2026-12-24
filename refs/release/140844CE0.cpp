// Starting point from Iblis-2R, Release 0x1401AD1F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget;
struct WidgetEvent { unsigned long long id; unsigned long long target; };
extern const char g_000000014162B9E9[];
unsigned long long sub_0000000140362210(const char*, unsigned long long); // 0x0000000140362210
void sub_00000001415B04B0(Widget*, void*); // 0x00000001415B04B0
extern const char g_0000000141634C21[];
struct Widget {
    unsigned char reserved[444];
    bool pending;
};
void sub_00000001401AD800(Widget*, WidgetEvent*);

// 0x0000000140844CE0
void sub_0000000140844CE0(Widget* panel, WidgetEvent* event)
{
    if (event->id != 5395426454304153666ULL) {
        if (event->id == sub_0000000140362210(g_000000014162B9E9, 12638242176137052546ULL) &&
            event->target == sub_0000000140362210(g_0000000141634C21, 12638231181020770436ULL))
            panel->pending = false;
        sub_00000001415B04B0(panel, event);
    } else {
        sub_00000001401AD800(panel, event);
    }
}
