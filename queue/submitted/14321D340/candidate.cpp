// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct TT_ExecContextRec_14099A6F0
{
    char _unk0x00[0x1A0];
    unsigned short n1A0;                    // 0x1A0
};

void sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
long sub_000000014321D240(TT_ExecContextRec_14099A6F0*);   // 0x000000014321D240

// 0x000000014321D340
void sub_000000014321D340(TT_ExecContextRec_14099A6F0* pArg1)
{
    sub_00000001431FBA20(pArg1->n1A0, sub_000000014321D240(pArg1));
}
