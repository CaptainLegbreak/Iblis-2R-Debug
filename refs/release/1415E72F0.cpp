// Starting point from Iblis-Resurrected, ReleaseAssert 0x140876160 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001415E72F0  widget focus test
// D2R-only (widget UI): whether the widget is the UI manager's focused widget (0x140846020's +0x190).

struct D2UIWidgetStrc;

struct D2UIManagerStrc
{
    char _unk0x000[0x190];
    D2UIWidgetStrc* pFocusedWidget;                    // +0x190
};

D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0

// 0x00000001415E72F0
bool sub_00000001415E72F0(D2UIWidgetStrc* pWidget)
{
    return sub_000000014158F8B0()->pFocusedWidget == pWidget;
}
