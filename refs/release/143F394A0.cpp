// Starting point from Iblis-2R, Release 0x140C70180 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget;
struct WidgetEvent { unsigned long long id; unsigned long long target; };
extern const char g_0000000141655329[];
unsigned long long sub_0000000140362210(const char*, unsigned long long); // 0x0000000140362210
void sub_0000000140C6BB70(Widget*, WidgetEvent*);
struct Panel_140C62290;
void sub_0000000140C62290(Panel_140C62290* pThis);
void sub_0000000140C70210(Widget*);

// Handles the modal message's two commands and passes every other event to the base handler.
// 0x0000000143F394A0
void sub_0000000143F394A0(Widget* panel, WidgetEvent* event)
{
    if (event->id == sub_0000000140362210(g_0000000141655329, 0xaf64014c86022b6bULL)) {
        switch (event->target) {
        case 0xac35b2f154a4bcb9ULL:
            sub_0000000140C62290((Panel_140C62290*)panel);
            return;
        case 0xf9ea0c257fc66c81ULL:
            sub_0000000140C70210(panel);
            return;
        }
        return;
    }
    sub_0000000140C6BB70(panel, event);
}
