// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x1C];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
};

void sub_00000001409ADB50(unsigned char, void*);   // 0x00000001409ADB50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD5C0
void sub_00000001409AD5C0(unsigned char nArg1, D2DrlgLevelStrc* pArg2)
{
    if (!(pArg2->n58 & 0x1000000))
        return;
    if (pArg2->n7C == 2 && !(pArg2->n58 & 0x2000000))
        return;
    if (pArg2->n78 > 2)
        sub_00000001409ADB50(nArg1, pArg2);
}
