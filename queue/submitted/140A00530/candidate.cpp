// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Object_140A00530_1;
struct Object_140A00530_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct UNIT
{
    char _unk0x00[0x40];
    void* hAnimSequence;                // 0x40
    char _unk0x48[0x4];
    int nSeqCurrentFramePrecise;        // 0x4C
    char _unk0x50[0x8];
    int n58;                                // 0x58
    int dwSeqFrame;                     // 0x5C
    int dwFrameCountPrecise;            // 0x60
    char _unk0x64[0x6];
    unsigned char nActionFrame;         // 0x6A
};

void sub_0000000140B18C50(void*, int, int, void*, void*, void*, void*);   // 0x0000000140B18C50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A00530
int sub_0000000140A00530(UNIT* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n58;
    int nLocal2;
    Object_140A00530_1 tLocal3;
    int nLocal4;
    int nLocal5;
    sub_0000000140B18C50(pArg1->hAnimSequence, pArg1->nSeqCurrentFramePrecise, nArg2, &nLocal5, &nLocal4, &nLocal2, &tLocal3);
    pArg1->n58 = nLocal5;
    pArg1->dwFrameCountPrecise = pArg1->dwSeqFrame;
    pArg1->dwSeqFrame = nLocal4 << 8;
    pArg1->nActionFrame = tLocal3.n00;
    return pArg1->n58 != nLocal1 ? 1 : 0;
}
