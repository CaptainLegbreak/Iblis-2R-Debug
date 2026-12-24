// Starting point from Iblis-2R, Release 0x140C7BA00 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143F419C0_Widget;
struct sub_0000000143F419C0_Event { unsigned long long id; };
extern const char g_0000000141630E01[];
unsigned long long sub_0000000140362210(const char*, unsigned long long); // 0x0000000140362210
void sub_0000000140C7BA50(sub_0000000143F419C0_Widget*, sub_0000000143F419C0_Event*);
void sub_0000000143F3FEB0(sub_0000000143F419C0_Widget*, sub_0000000143F419C0_Event*); // 0x0000000143F3FEB0

// 0x0000000143F419C0
void sub_0000000143F419C0(sub_0000000143F419C0_Widget* panel, sub_0000000143F419C0_Event* event)
{
    if (event->id == sub_0000000140362210(g_0000000141630E01, 12638231181020770436ULL))
        sub_0000000140C7BA50(panel, event);
    else
        sub_0000000143F3FEB0(panel, event);
}
