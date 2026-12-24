// Starting point from Iblis-2R, Release 0x1405FC310 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget;
struct WidgetEvent { unsigned long long id; unsigned long long target; };
extern const char g_000000014162B9E9[];
unsigned long long sub_0000000140362210(const char*, unsigned long long); // 0x0000000140362210
void sub_00000001415B04B0(Widget*, void*); // 0x00000001415B04B0
extern const char g_0000000141634AA9[];
struct Point { int x, y; };
struct Widget {
    unsigned char reserved[120];
    int x, y;
    unsigned char padding[8];
    Widget* parent;
};
Point* GetFrameSize(Widget*, Point*, int);

// 0x00000001415B76F0
void sub_00000001415B76F0(Widget* panel, WidgetEvent* event)
{
    if (event->id == sub_0000000140362210(g_000000014162B9E9, 12638242176137052546ULL) &&
        event->target == sub_0000000140362210(g_0000000141634AA9, 12638243275648680757ULL) && panel->parent) {
        Point temp;
        Point pos = *GetFrameSize(panel->parent, &temp, 0);
        panel->x = pos.x;
        panel->y = pos.y;
    }
    sub_00000001415B04B0(panel, event);
}
