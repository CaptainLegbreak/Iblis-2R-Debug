// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x5C];
    int nSeqCurrentFramePrecise;            // 0x5C
    int n60;                                // 0x60
    int dwFrameCountPrecise;                // 0x64
    short n68;                              // 0x68
};

void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0

// 0x00000001409F9960
void sub_00000001409F9960(UNIT* pArg1, int nArg2, int nArg3, float fArg4)
{
    UNIT* pLocal1 = pArg1;
    nArg2 <<= 8;
    nArg3 <<= 8;
    pLocal1->n60 = pLocal1->nSeqCurrentFramePrecise;
    pLocal1->nSeqCurrentFramePrecise = (int)(long long)((float)pLocal1->n68 * fArg4) + pLocal1->nSeqCurrentFramePrecise;
    int nLocal2 = pLocal1->n68 + pLocal1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal2 >= pLocal1->dwFrameCountPrecise ? 1 : 0);
    if (pLocal1->nSeqCurrentFramePrecise >= nArg3)
        pLocal1->nSeqCurrentFramePrecise = nArg2 + (pLocal1->nSeqCurrentFramePrecise - nArg2) % (nArg3 - nArg2);
}
