// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417AA530;
struct Object_1417AA530_1;
struct Object_1417AA530_2;
struct Object_1417AA530_2
{
    char _unk0x00[0xC];
};
struct Object_1417AA530_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x57];
    Object_1417AA530_2 t110;                // 0x110
    int n11C;                               // 0x11C
    unsigned char n120;                     // 0x120
};
struct Object_1417AA530
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x57];
    Object_1417AA530_2 t110;                // 0x110
    int n11C;                               // 0x11C
    unsigned char n120;                     // 0x120
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620

// 0x00000001417AA530
void* sub_00000001417AA530(Object_1417AA530* pArg1, Object_1417AA530_1* pArg2)
{
    Object_1417AA530* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_00000001405D8620(pLocal2, &pArg2->nB8);
    pArg1->t110 = pArg2->t110;
    pArg1->n11C = pArg2->n11C;
    pArg1->n120 = pArg2->n120;
    return pArg1;
}
