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

void sub_00000001409ADBA0(unsigned char, void*);   // 0x00000001409ADBA0
void sub_0000000140B3DE80(unsigned char, void*);   // 0x0000000140B3DE80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B70410(unsigned char, void*);   // 0x0000000140B70410
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409AD630
void sub_00000001409AD630(unsigned char nArg1, D2DrlgLevelStrc* pArg2)
{
    if (!(pArg2->n58 & 0x1000000))
        sub_0000000140B70410(nArg1, pArg2);
    if (pArg2->n7C == 2 && !(pArg2->n58 & 0x2000000))
        sub_0000000140B3DE80(nArg1, pArg2);
    if (pArg2->n78 > 3)
        sub_00000001409ADBA0(nArg1, pArg2);
}
