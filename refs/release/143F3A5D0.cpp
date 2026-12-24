// Starting point from Iblis-2R, Release 0x140C62030 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget;
struct WidgetEvent { unsigned long long id; unsigned long long target; };
extern const char g_0000000141655329[];
unsigned long long sub_0000000140362210(const char*, unsigned long long); // 0x0000000140362210
struct Panel_140C62290;
void sub_0000000140C62290(Panel_140C62290* pThis);
void sub_0000000140C620C0(Widget*);
void sub_0000000140C6BB70(Widget*, WidgetEvent*);

// 0x0000000143F3A5D0
void sub_0000000143F3A5D0(Widget* panel, WidgetEvent* event)
{
    if (event->id == sub_0000000140362210(g_0000000141655329, 0xAF64014C86022B6BULL)) {
        switch (event->target) {
        case 0xAC35B2F154A4BCB9ULL:
            sub_0000000140C62290((Panel_140C62290*)panel);
            return;
        case 0xFBA8540B50C1953CULL:
            sub_0000000140C620C0(panel);
            return;
        }
        return;
    }
    sub_0000000140C6BB70(panel, event);
}
