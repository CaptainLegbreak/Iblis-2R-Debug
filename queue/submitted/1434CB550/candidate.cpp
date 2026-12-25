// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CB550;
struct Object_1434CB550
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* ap18[1];                          // 0x18
    char _unk0x20[0x20];
    int n40;                                // 0x40
    int an44[1];                            // 0x44
    char _unk0x48[0x10];
    short an58[1];                          // 0x58
};

// 0x00000001434CB550
void sub_00000001434CB550(Object_1434CB550* pArg1, unsigned int nArg2, int nArg3)
{
    pArg1->an58[pArg1->n40] = (short)nArg2;
    pArg1->ap18[pArg1->n40] = nullptr;
    pArg1->an44[pArg1->n40] = nArg3;
    ++pArg1->n40;
    pArg1->n08 = (pArg1->n08 * 37 + nArg2) * 37 + nArg3;
}
