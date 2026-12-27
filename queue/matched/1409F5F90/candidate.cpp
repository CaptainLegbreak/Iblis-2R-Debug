// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x130];
    int nTargetListNo;                  // 0x130
};

// 0x00000001409F5F90
void sub_00000001409F5F90(UNIT* pArg1, int nArg2)
{
    pArg1->nTargetListNo = nArg2;
}
