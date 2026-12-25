// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0A390;
struct Object_143D0A390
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
    unsigned short nB0;                     // 0xB0
    unsigned char nB2;                      // 0xB2
    char _unk0xB3[0x1];
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
};

extern char g_00000001485EA018[];   // 0x00000001485EA018
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160

// 0x0000000143D0A390
void* sub_0000000143D0A390(Object_143D0A390* pArg1, unsigned char nArg2, void* pArg3, int nArg4, void* pArg5, unsigned short nArg6, unsigned char nArg7, int nArg8, int nArg9, int nArg10)
{
    sub_00000001403FC160(pArg1, 11);
    pArg1->p00 = g_00000001485EA018;
    pArg1->n40 = nArg2;
    pArg1->p48 = pArg3;
    pArg1->n50 = nArg4;
    void* pLocal1 = &pArg1->n58;
    unsigned char nLocal2;
    sub_0000000140384050(pLocal1, pArg5, sub_0000000140335370(&nLocal2));
    pArg1->nB0 = nArg6;
    pArg1->nB2 = nArg7;
    pArg1->nB4 = nArg8;
    pArg1->nB8 = nArg9;
    pArg1->nBC = nArg10;
    return pArg1;
}
