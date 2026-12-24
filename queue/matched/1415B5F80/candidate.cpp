struct D2UIManagerStrc;
struct D2UIWidgetStrc;

D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD9E0(D2UIManagerStrc* pManager, D2UIWidgetStrc* pWidget);   // 0x00000001415CD9E0

// 0x00000001415B5F80
void sub_00000001415B5F80(D2UIWidgetStrc* pWidget)
{
    D2UIManagerStrc* pManager = sub_000000014158F8B0();
    sub_00000001415CD9E0(pManager, pWidget);
}
