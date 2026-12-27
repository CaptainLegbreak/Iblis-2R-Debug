// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x12C];
    int dwCastId;                       // 0x12C
};

// 0x00000001409F65C0
void sub_00000001409F65C0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    pArg1->dwCastId = nArg2;
}
