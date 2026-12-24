// D2R-only: runs the base step, then the child's at +0x178 when there is one. Written from the disassembly.

struct Unk_1414ABC60
{
    char _unk0x000[0x178];
    void* pChild;                                    // +0x178
};

struct D2UIWidgetStrc;

void sub_00000001415B5F80(D2UIWidgetStrc* pWidget);   // 0x00000001415B5F80
void sub_0000000143F22330(void* pChild);   // 0x0000000143F22330

// 0x0000000143F269B0
void sub_0000000143F269B0(Unk_1414ABC60* pThis)
{
    sub_00000001415B5F80(reinterpret_cast<D2UIWidgetStrc*>(pThis));   // the widget base
    if (pThis->pChild)
    {
        sub_0000000143F22330(pThis->pChild);
    }
}
