// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CB600;
struct Object_1434CB600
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

int sub_00000001434A8370(void*);   // 0x00000001434A8370

// 0x00000001434CB600
void sub_00000001434CB600(Object_1434CB600* pArg1, unsigned int nArg2, void* pArg3)
{
    pArg1->an58[pArg1->n40] = (short)nArg2;
    pArg1->ap18[pArg1->n40] = pArg3;
    pArg1->an44[pArg1->n40] = 0;
    ++pArg1->n40;
    int nLocal1 = (pArg1->n08 * 37 + nArg2) * 37;
    pArg1->n08 = nLocal1 + sub_00000001434A8370(pArg3);
}
