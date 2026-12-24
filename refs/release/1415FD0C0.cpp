// Starting point from Iblis-2R, Release 0x14060C5F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    unsigned char pad[72];
    bool active;
    bool visible;
    Widget** begin;
    unsigned long long count;
    char gap[221];
    bool enabled;
    unsigned __int64 timestamp;
};
typedef __int64 (*FrequencyGetter)();
extern FrequencyGetter g_0000000149AEEF38; // 0x0000000149AEEF38
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
struct sub_00000001405FC700_Panel;
void sub_00000001415FD430(sub_00000001405FC700_Panel* panel, float fTime);   // 0x00000001415FD430

// 0x00000001415FD0C0
void sub_00000001415FD0C0(Widget* widget)
{
    if (widget->enabled) {
        __int64 counter;
        QueryPerformanceCounter(&counter);
        unsigned __int64 ticks = counter;
        unsigned __int64 frequency = g_0000000149AEEF38();
        unsigned __int64 now = (ticks / frequency) * 1000000000 + (ticks % frequency) * 1000000000 / frequency;
        unsigned __int64 elapsed = now - widget->timestamp;
        widget->timestamp = now;
        sub_00000001415FD430((sub_00000001405FC700_Panel*)widget, float(elapsed) / 1000000000.0f);
    }
    if (widget->active) {
        Widget** it = widget->begin;
        Widget** end = it + widget->count;
        for (; it != end; ++it) {
            if ((*it)->active)
                (*it)->slot2();
        }
    }
}
