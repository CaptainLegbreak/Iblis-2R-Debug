// D2R-only (widget UI): runs 0x140870710 on the widget, then 0x1414E09F0 when it has the focus. Written from the
// disassembly.

struct D2UIWidgetStrc;

void sub_00000001415DA280(void* pObject);   // 0x00000001415DA280
bool sub_00000001415E72F0(D2UIWidgetStrc* pWidget);   // 0x00000001415E72F0
void sub_0000000143F6F2C0(D2UIWidgetStrc* pWidget);   // 0x0000000143F6F2C0

// 0x0000000143F6E4F0
void sub_0000000143F6E4F0(D2UIWidgetStrc* pWidget)
{
    sub_00000001415DA280(pWidget);
    if (sub_00000001415E72F0(pWidget))
    {
        sub_0000000143F6F2C0(pWidget);
    }
}
