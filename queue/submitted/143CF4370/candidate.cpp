// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF4370;
struct Object_143CF4370_1;
struct Object_143CF4370_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    short nA8;                              // 0xA8
    unsigned char nAA;                      // 0xAA
    char _unk0xAB[0x1];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
};
struct Object_143CF4370
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    short nA8;                              // 0xA8
    unsigned char nAA;                      // 0xAA
    char _unk0xAB[0x1];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
};

extern char g_00000001485EA038[];   // 0x00000001485EA038
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0
void* sub_0000000140F80B00(void*, void*);   // 0x0000000140F80B00

// 0x0000000143CF4370
void* sub_0000000143CF4370(Object_143CF4370* pArg1, Object_143CF4370_1* pArg2)
{
    sub_0000000140F80B00(pArg1, pArg2);
    pArg1->p00 = g_00000001485EA038;
    pArg1->p40 = pArg2->p40;
    pArg1->n48 = pArg2->n48;
    void* pLocal1 = &pArg1->n50;
    sub_0000000140F7FEB0(pLocal1, &pArg2->n50);
    pArg1->nA8 = pArg2->nA8;
    pArg1->nAA = pArg2->nAA;
    pArg1->nAC = pArg2->nAC;
    pArg1->nB0 = pArg2->nB0;
    pArg1->nB4 = pArg2->nB4;
    pArg1->nB8 = pArg2->nB8;
    pArg1->nBC = pArg2->nBC;
    return pArg1;
}
