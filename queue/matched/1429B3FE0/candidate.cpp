// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429B3FE0;
struct Object_1429B3FE0
{
    char _unk0x00[0xA4];
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
};

// 0x00000001429B3FE0
void sub_00000001429B3FE0(Object_1429B3FE0* pArg1, int nArg2, unsigned char nArg3)
{
    pArg1->nA4 = nArg3 ? pArg1->nA4 | nArg2 : pArg1->nA4 & ~nArg2;
    pArg1->nA8 = nArg3 ? pArg1->nA8 | nArg2 : pArg1->nA8 & ~nArg2;
    pArg1->nAC = nArg3 ? pArg1->nAC | nArg2 : pArg1->nAC & ~nArg2;
}
