// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2HoverTextStrc;
struct D2HoverTextStrc
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x0000000140B193E0
int sub_0000000140B193E0(D2HoverTextStrc* pArg1)
{
    D2HoverTextStrc* pLocal1 = pArg1;
    return pLocal1->n04;
}
