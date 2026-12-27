// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0xB4];
    int dwSfxLightIndex;                // 0xB4
};

// 0x00000001409E88D0
void sub_00000001409E88D0(UNIT* pArg1, int nArg2)
{
    UNIT* pLocal1 = pArg1;
    pLocal1->dwSfxLightIndex = nArg2;
}
