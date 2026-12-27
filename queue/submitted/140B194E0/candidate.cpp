// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2HoverTextStrc;
struct D2HoverTextStrc
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

// 0x0000000140B194E0
void sub_0000000140B194E0(D2HoverTextStrc* pArg1, unsigned char nArg2)
{
    D2HoverTextStrc* pLocal1 = pArg1;
    pLocal1->n08 = nArg2;
}
