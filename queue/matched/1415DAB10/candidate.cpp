// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc
{
    char _unk0x00[0x67A];
    unsigned char n67A;                     // 0x67A
};

void sub_00000001415DAC90(void*);   // 0x00000001415DAC90

// 0x00000001415DAB10
void sub_00000001415DAB10(D2ButtonWidgetStrc* pArg1)
{
    pArg1->n67A = 0;
    sub_00000001415DAC90(pArg1);
}
