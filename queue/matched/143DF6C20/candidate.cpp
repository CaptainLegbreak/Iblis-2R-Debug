// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF6C20;
struct Object_143DF6C20_1;
struct Object_143DF6C20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    void* pF0;                              // 0xF0
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    void* p100;                             // 0x100
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    int n114;                               // 0x114
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    unsigned char n120;                     // 0x120
};
struct Object_143DF6C20
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    void* pF0;                              // 0xF0
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    void* p100;                             // 0x100
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    int n114;                               // 0x114
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    unsigned char n120;                     // 0x120
};

void* sub_0000000140F7FE60(void*, void*);   // 0x0000000140F7FE60
void* sub_0000000140F7FF40(void*, void*);   // 0x0000000140F7FF40

// 0x0000000143DF6C20
void* sub_0000000143DF6C20(Object_143DF6C20* pArg1, Object_143DF6C20_1* pArg2)
{
    Object_143DF6C20* pLocal1 = pArg1;
    sub_0000000140F7FE60(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n58;
    sub_0000000140F7FF40(pLocal2, &pArg2->n58);
    pArg1->pF0 = pArg2->pF0;
    pArg1->nF8 = pArg2->nF8;
    pArg1->p100 = pArg2->p100;
    pArg1->n108 = pArg2->n108;
    pArg1->n10C = pArg2->n10C;
    pArg1->n110 = pArg2->n110;
    pArg1->n114 = pArg2->n114;
    pArg1->n118 = pArg2->n118;
    pArg1->n11C = pArg2->n11C;
    pArg1->n120 = pArg2->n120;
    return pArg1;
}
