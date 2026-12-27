// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2StatListStrc
{
    char _unk0x00[0x24];
    float f24;                              // 0x24
};

// 0x0000000140914A00
int sub_0000000140914A00(D2StatListStrc* pArg1)
{
    if (!pArg1)
        return 0;
    D2StatListStrc* pLocal1 = pArg1;
    return (int)pLocal1->f24;
}
