// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A00530;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int dwSeqSpeed;                         // 0x54
    char _unk0x58[0x4];
    int nSeqCurrentFramePrecise;            // 0x5C
    int n60;                                // 0x60
    int dwFrameCountPrecise;                // 0x64
    short n68;                              // 0x68
};

void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
int sub_00000001409FDB20(void*);   // 0x00000001409FDB20
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A00530(Object_140A00530*, int);   // 0x0000000140A00530

// 0x00000001409F9590
void sub_00000001409F9590(UNIT* pArg1, float fArg2)
{
    UnitClearActionFrame(pArg1);
    if (pArg1->p40)
    {
        sub_00000001409F3A00(pArg1, 0x4000, 0);
        int nLocal1 = pArg1->n4C;
        pArg1->n50 = pArg1->n4C;
        pArg1->n4C = (int)(long long)((float)pArg1->dwSeqSpeed * fArg2) + pArg1->n4C;
        if (pArg1->n4C >= pArg1->n48)
            pArg1->n4C %= pArg1->n48;
        pArg1->dwFrameCountPrecise -= (int)(long long)((float)pArg1->dwSeqSpeed * fArg2);
        if (sub_0000000140A00530((Object_140A00530*)pArg1, nLocal1))
            sub_00000001409F3A00(pArg1, 0x4000, 1);
        UNITS_SetFlag(pArg1, 0x8000000, pArg1->dwFrameCountPrecise <= 0 ? 1 : 0);
        return;
    }
    pArg1->n60 = pArg1->nSeqCurrentFramePrecise;
    pArg1->nSeqCurrentFramePrecise = (int)(long long)((float)pArg1->n68 * fArg2) + pArg1->nSeqCurrentFramePrecise;
    int nLocal2 = pArg1->n68 + pArg1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal2 >= pArg1->dwFrameCountPrecise ? 1 : 0);
    if (pArg1->nSeqCurrentFramePrecise >= pArg1->dwFrameCountPrecise && pArg1->dwFrameCountPrecise != 0)
    {
        int nLocal3 = pArg1->nSeqCurrentFramePrecise % pArg1->dwFrameCountPrecise;
        pArg1->nSeqCurrentFramePrecise = nLocal3 + (sub_00000001409FDB20(pArg1) << 8);
    }
}
