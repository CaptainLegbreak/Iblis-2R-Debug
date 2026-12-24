// Starting point from Iblis-2R, Release 0x140167E90 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget;
struct WidgetEvent { unsigned long long id; };
extern const char g_0000000141630E01[];
unsigned long long sub_0000000140362210(const char*, unsigned long long); // 0x0000000140362210
void sub_00000001415B04B0(Widget*, void*); // 0x00000001415B04B0
void sub_0000000140169C30(Widget*, WidgetEvent*);

// 0x000000014069A870
void sub_000000014069A870(Widget* panel, WidgetEvent* event)
{
    if (event->id == sub_0000000140362210(g_0000000141630E01, 12638231181020770436ULL)) 
        sub_0000000140169C30(panel, event);
    sub_00000001415B04B0(panel, event);
}
