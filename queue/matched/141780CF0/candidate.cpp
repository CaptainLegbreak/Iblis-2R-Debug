// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141780CF0;
struct Object_141780CF0_1;
struct Object_141780CF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    unsigned char nC4;                      // 0xC4
    unsigned char nC5;                      // 0xC5
    unsigned char nC6;                      // 0xC6
};
struct Object_141780CF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    unsigned char nC4;                      // 0xC4
    unsigned char nC5;                      // 0xC5
    unsigned char nC6;                      // 0xC6
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x0000000141780CF0
void* sub_0000000141780CF0(Object_141780CF0* pArg1, Object_141780CF0_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    pArg1->nBC = pArg2->nBC;
    pArg1->nC0 = pArg2->nC0;
    pArg1->nC4 = pArg2->nC4;
    pArg1->nC5 = pArg2->nC5;
    pArg1->nC6 = pArg2->nC6;
    return pArg1;
}
