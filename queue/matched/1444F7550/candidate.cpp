// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F7550;
struct Object_1444F7550
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x85368];
    unsigned int nB2760;                    // 0xB2760
};

// 0x00000001444F7550
int sub_00000001444F7550(Object_1444F7550* pArg1)
{
    if (pArg1->n2D3F4 == 2)
        return pArg1->nB2760 > 8 ? 47 : 63;
    else
        return 63;
}
