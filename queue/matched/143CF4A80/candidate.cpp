// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF4A80;
struct Object_143CF4A80_1;
struct Object_143CF4A80_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    short nB0;                              // 0xB0
    unsigned char nB2;                      // 0xB2
    char _unk0xB3[0x1];
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
};
struct Object_143CF4A80
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    short nB0;                              // 0xB0
    unsigned char nB2;                      // 0xB2
    char _unk0xB3[0x1];
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
};

extern char g_00000001485EA018[];   // 0x00000001485EA018
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0
void* sub_0000000140F80B00(void*, void*);   // 0x0000000140F80B00

// 0x0000000143CF4A80
void* sub_0000000143CF4A80(Object_143CF4A80* pArg1, Object_143CF4A80_1* pArg2)
{
    sub_0000000140F80B00(pArg1, pArg2);
    pArg1->p00 = g_00000001485EA018;
    pArg1->n40 = pArg2->n40;
    pArg1->p48 = pArg2->p48;
    pArg1->n50 = pArg2->n50;
    void* pLocal1 = &pArg1->n58;
    sub_0000000140F7FEB0(pLocal1, &pArg2->n58);
    pArg1->nB0 = pArg2->nB0;
    pArg1->nB2 = pArg2->nB2;
    pArg1->nB4 = pArg2->nB4;
    pArg1->nB8 = pArg2->nB8;
    pArg1->nBC = pArg2->nBC;
    return pArg1;
}
