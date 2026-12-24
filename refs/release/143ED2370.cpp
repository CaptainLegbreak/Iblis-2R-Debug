// Starting point from Iblis-2R, Release 0x140C2FC90 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget;
struct WidgetEvent1405F7FA0
{
    unsigned long long id;
    unsigned long long subId;
};
extern const char g_000000014162D861[];
extern const char g_0000000141630E01[];
unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash);   // 0x0000000140362210
void sub_00000001415B04B0(Widget* panel, void* event);   // 0x00000001415B04B0
void sub_0000000140C33060(Widget* panel, WidgetEvent1405F7FA0* event);
void sub_0000000140C2FD20(Widget* panel, WidgetEvent1405F7FA0* event);

// Handles the party panel message, then the input message; anything else goes to the base handler.
// 0x0000000143ED2370
void sub_0000000143ED2370(Widget* panel, WidgetEvent1405F7FA0* event)
{
    unsigned long long nParty = sub_0000000140362210(g_000000014162D861, 0xAF640D4C86023FCFull);
    unsigned long long nId = event->id;
    if (nId == nParty)
    {
        sub_0000000140C33060(panel, event);
        nId = event->id;
    }
    if (nId == sub_0000000140362210(g_0000000141630E01, 0xAF64044C86023084ull))
        sub_0000000140C2FD20(panel, event);
    else
        sub_00000001415B04B0(panel, event);
}
