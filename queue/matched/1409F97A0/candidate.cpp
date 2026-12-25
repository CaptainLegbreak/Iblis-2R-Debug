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

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0

// 0x00000001409F97A0
void sub_00000001409F97A0(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = pArg1;
    pLocal1->n60 = pLocal1->nSeqCurrentFramePrecise;
    pLocal1->nSeqCurrentFramePrecise = (int)(long long)((float)pLocal1->n68 * fArg2) + pLocal1->nSeqCurrentFramePrecise;
    int nLocal2 = pLocal1->n68 + pLocal1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal2 >= pLocal1->dwFrameCountPrecise ? 1 : 0);
    int nLocal3 = pLocal1->dwFrameCountPrecise - 1;
    int nLocal4 = 0;
    pLocal1->nSeqCurrentFramePrecise = *(int*)sub_0000000140502C70(&pLocal1->nSeqCurrentFramePrecise, &nLocal4, &nLocal3);
}
