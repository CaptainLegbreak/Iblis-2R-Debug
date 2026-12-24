// D2R-only (widget UI): runs 0x14086EEC0 on the two buttons at +0x970 and +0x1500, then 0x1408DB210 on the panel. Written from
// the disassembly.

struct D2ButtonWidgetStrc;

struct sub_00000001415FE5A0_Panel
{
    char _unk0x0000[0x970];
    unsigned char aFirstButton[0xB90];               // +0x970
    unsigned char aSecondButton[0x8];                // +0x1500
};

void sub_00000001415DAB10(D2ButtonWidgetStrc* pButton);   // 0x00000001415DAB10
void sub_0000000141698130(sub_00000001415FE5A0_Panel* pPanel);   // 0x0000000141698130

// 0x00000001415FE5A0
void sub_00000001415FE5A0(sub_00000001415FE5A0_Panel* pPanel)
{
    sub_00000001415DAB10(reinterpret_cast<D2ButtonWidgetStrc*>(pPanel->aFirstButton));
    sub_00000001415DAB10(reinterpret_cast<D2ButtonWidgetStrc*>(pPanel->aSecondButton));
    sub_0000000141698130(pPanel);
}
