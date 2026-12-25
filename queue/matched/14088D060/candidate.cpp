// D2R-only (widget UI): when the widget has the focus, calls its virtual slot 29 first; then hands the widget to
// the function D2RLoader redirected to D2RCore. Written from the disassembly.

struct D2UIWidgetStrc;
struct Owner_00000001413418C0;
namespace Widget { void Update(Owner_00000001413418C0* pWidget);   // 0x00000001415B02A0
// iblis: differs verified helper 0x1415B02A0 is a UI widget method here
}

struct D2UIWidgetVTable
{
    void* aUnknown[29];
    void (*pfVirtualE8)(D2UIWidgetStrc* pThis);   // +0xE8
};

struct D2UIWidgetStrc
{
    const D2UIWidgetVTable* pVTable;   // +0x00
};

bool sub_00000001415E72F0(D2UIWidgetStrc* pWidget);   // 0x00000001415E72F0

// 0x000000014088D060
void sub_000000014088D060(D2UIWidgetStrc* pWidget)
{
    if (sub_00000001415E72F0(pWidget))
    {
        pWidget->pVTable->pfVirtualE8(pWidget);
    }

    Widget::Update(reinterpret_cast<Owner_00000001413418C0*>(pWidget));
}
