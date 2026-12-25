// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;

void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_0000000144013690(void*, unsigned char);   // 0x0000000144013690

// 0x00000001440126E0
void sub_00000001440126E0(D2UIWidgetStrc* pArg1)
{
    sub_0000000144013690(pArg1, 1);
    sub_00000001415B5FB0(pArg1);
    OnClosed(pArg1);
}
