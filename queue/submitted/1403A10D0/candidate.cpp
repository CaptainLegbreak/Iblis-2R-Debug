// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0x4];
    int n58;                                // 0x58
    int nSeqCurrentFramePrecise;            // 0x5C
    int n60;                                // 0x60
    int dwFrameCountPrecise;                // 0x64
    char _unk0x68[0x2];
    unsigned char n6A;                      // 0x6A
    char _unk0x6B[0xB9];
    int n124;                               // 0x124
    int dwFlags;                            // 0x128
    char _unk0x12C[0x60];
    unsigned char n18C;                     // 0x18C
    char _unk0x18D[0x3];
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
    int n19C;                               // 0x19C
    int n1A0;                               // 0x1A0
    int n1A4;                               // 0x1A4
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x3];
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
};

void sub_00000001405F24A0(UNIT*);   // 0x00000001405F24A0
void sub_00000001409ED760(void*);   // 0x00000001409ED760

// 0x00000001403A10D0
void sub_00000001403A10D0(UNIT* pArg1)
{
    pArg1->n18C = 1;
    pArg1->n190 = pArg1->n4C;
    pArg1->n194 = pArg1->n50;
    pArg1->n198 = pArg1->n58;
    pArg1->n19C = pArg1->nSeqCurrentFramePrecise;
    pArg1->n1A0 = pArg1->n60;
    pArg1->n1A4 = pArg1->dwFrameCountPrecise;
    pArg1->n1A8 = pArg1->n6A;
    pArg1->n1AC = pArg1->n124;
    pArg1->n1B0 = pArg1->dwFlags;
    sub_00000001409ED760(pArg1);
    sub_00000001405F24A0(pArg1);
}
