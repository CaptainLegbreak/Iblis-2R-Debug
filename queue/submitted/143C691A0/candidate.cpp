// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C691A0;
struct Object_143C691A0_1;
struct Object_143C691A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x3];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    unsigned char nF0;                      // 0xF0
    unsigned char nF1;                      // 0xF1
    unsigned char nF2;                      // 0xF2
    unsigned char nF3;                      // 0xF3
    unsigned char nF4;                      // 0xF4
    unsigned char nF5;                      // 0xF5
    unsigned char nF6;                      // 0xF6
    unsigned char nF7;                      // 0xF7
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
};
struct Object_143C691A0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x3];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    unsigned char nF0;                      // 0xF0
    unsigned char nF1;                      // 0xF1
    unsigned char nF2;                      // 0xF2
    unsigned char nF3;                      // 0xF3
    unsigned char nF4;                      // 0xF4
    unsigned char nF5;                      // 0xF5
    unsigned char nF6;                      // 0xF6
    unsigned char nF7;                      // 0xF7
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
};

void* sub_0000000140F7FE60(void*, void*);   // 0x0000000140F7FE60
void* sub_0000000142D35B50(void*, void*);   // 0x0000000142D35B50

// 0x0000000143C691A0
void* sub_0000000143C691A0(Object_143C691A0* pArg1, Object_143C691A0_1* pArg2)
{
    Object_143C691A0* pLocal1 = pArg1;
    sub_0000000140F7FE60(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n58;
    sub_0000000140F7FE60(pLocal2, &pArg2->n58);
    void* pLocal3 = &pArg1->nB0;
    sub_0000000142D35B50(pLocal3, &pArg2->nB0);
    pArg1->nE0 = pArg2->nE0;
    pArg1->nE4 = pArg2->nE4;
    pArg1->nE8 = pArg2->nE8;
    pArg1->nEC = pArg2->nEC;
    pArg1->nF0 = pArg2->nF0;
    pArg1->nF1 = pArg2->nF1;
    pArg1->nF2 = pArg2->nF2;
    pArg1->nF3 = pArg2->nF3;
    pArg1->nF4 = pArg2->nF4;
    pArg1->nF5 = pArg2->nF5;
    pArg1->nF6 = pArg2->nF6;
    pArg1->nF7 = pArg2->nF7;
    pArg1->nF8 = pArg2->nF8;
    pArg1->nFC = pArg2->nFC;
    return pArg1;
}
