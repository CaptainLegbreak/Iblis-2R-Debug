// D2R-only (widget UI): runs four widget steps in a row on the same widget (0x140856C70, 0x1414A6E80, 0x1414A70B0,
// then 0x140858050). Written from the disassembly.

struct D2UIWidgetStrc;
struct D2RLoadingStrc;

void sub_0000000140ADF620(D2RLoadingStrc* p);   // 0x0000000140ADF620
void sub_0000000140ADF6E0(D2UIWidgetStrc* pWidget);   // 0x0000000140ADF6E0
void sub_0000000140ADF680(D2UIWidgetStrc* pWidget);   // 0x0000000140ADF680
void sub_0000000140AE0180(D2UIWidgetStrc* pWidget);   // 0x0000000140AE0180

// 0x0000000140422820
void sub_0000000140422820(D2UIWidgetStrc* pWidget)
{
    // non-original cast: 0x140856C70's verified prototype names its parameter D2RLoadingStrc (a widget there too)
    sub_0000000140ADF620(reinterpret_cast<D2RLoadingStrc*>(pWidget));
    sub_0000000140ADF6E0(pWidget);
    sub_0000000140ADF680(pWidget);
    sub_0000000140AE0180(pWidget);
}
