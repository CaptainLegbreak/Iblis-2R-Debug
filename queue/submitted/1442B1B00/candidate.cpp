// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B1B00;
struct Object_1442B1B00_1;
struct Object_1442B1B00_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* ap30[1];                          // 0x30
    char _unk0x38[0x18];
    int an50[1];                            // 0x50
};
struct Object_1442B1B00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x14];
    int n64;                                // 0x64
    char _unk0x68[0x4];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x4];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
};

// 0x00000001442B1B00
int sub_00000001442B1B00(Object_1442B1B00_1* pArg1, Object_1442B1B00* pArg2)
{
    pArg2->p38 = pArg1->ap30[0];
    pArg2->p40 = pArg1->ap30[1];
    pArg2->p48 = pArg1->ap30[2];
    pArg2->n08 = pArg1->n18;
    pArg2->n0C = pArg1->n1C;
    pArg2->n80 = pArg1->n20;
    pArg2->n84 = pArg1->n24;
    pArg2->n00 = pArg1->n18;
    pArg2->n04 = pArg1->n1C;
    pArg2->n14 = pArg1->n28 == 1 ? (pArg2->n00 + 1) / 2 : pArg2->n00;
    pArg2->n18 = pArg1->n2C == 1 ? (pArg2->n04 + 1) / 2 : pArg2->n04;
    pArg2->n1C = pArg2->n14;
    pArg2->n20 = pArg2->n18;
    pArg2->n10 = pArg1->an50[0];
    pArg2->n24 = pArg1->an50[1];
    pArg2->n78 = pArg1->n04;
    pArg2->n7C = pArg1->n08;
    pArg2->n64 = (unsigned int)(pArg1->an50[0] - pArg1->n0C) / 2;
    pArg2->n6C = pArg1->n28;
    pArg2->n70 = pArg1->n2C;
    return 0;
}
