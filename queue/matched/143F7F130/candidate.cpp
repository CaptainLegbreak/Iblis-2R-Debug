// With the gamepad UI on (0x140077E10), resets the input target (0x14014F510 with 0) and runs 0x140858050 and
// 0x0000000143F80370 on the widget; then the base 0x140856C70. Written from the disassembly.

struct D2UIWidgetStrc;
struct D2RLoadingStrc;

bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140536DD0(void* pTarget);   // 0x0000000140536DD0
void sub_00000001415B5F80(D2UIWidgetStrc* pWidget);   // 0x00000001415B5F80
void sub_0000000143F80370(void* pWidget);   // 0x0000000143F80370
void sub_00000001415B05C0(D2RLoadingStrc* p);   // 0x00000001415B05C0

// 0x0000000143F7F130
void sub_0000000143F7F130(void* pWidget)
{
    if (sub_0000000140336790())
    {
        sub_0000000140536DD0(nullptr);
        sub_00000001415B5F80(static_cast<D2UIWidgetStrc*>(pWidget));
        sub_0000000143F80370(pWidget);
    }

    sub_00000001415B05C0(static_cast<D2RLoadingStrc*>(pWidget));
}
