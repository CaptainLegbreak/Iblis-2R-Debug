// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;

void sub_00000001415DA900(D2RLoadingStrc*);   // 0x00000001415DA900
void sub_0000000143F5A340(void*);   // 0x0000000143F5A340
int sub_0000000143F5A630(void*);   // 0x0000000143F5A630

// 0x0000000143F58FE0
void sub_0000000143F58FE0(D2RLoadingStrc* pArg1)
{
    if (sub_0000000143F5A630(pArg1))
        sub_0000000143F5A340(pArg1);
    sub_00000001415DA900(pArg1);
}
