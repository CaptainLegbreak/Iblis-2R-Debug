// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442AFD50;
struct Object_1442AFD50_1;
struct Object_1442AFD50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x8];
    void* p58;                              // 0x58
};
struct Object_1442AFD50
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* ap30[1];                          // 0x30
    char _unk0x38[0x18];
    int an50[1];                            // 0x50
    char _unk0x54[0xC];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};

// 0x00000001442AFD50
void sub_00000001442AFD50(Object_1442AFD50* pArg1, Object_1442AFD50_1* pArg2, void* pArg3)
{
    pArg1->n00 = 258;
    pArg1->n0C = pArg2->n10;
    pArg1->n10 = pArg2->n04 + 79 & 0xFFFFFFF0;
    pArg1->n20 = pArg2->n00;
    pArg1->n18 = pArg1->n20;
    pArg1->n24 = pArg2->n04;
    pArg1->n1C = pArg1->n24;
    pArg1->n28 = 1;
    pArg1->n2C = 1;
    pArg1->ap30[0] = pArg2->p38;
    pArg1->ap30[1] = pArg2->p40;
    pArg1->ap30[2] = pArg2->p48;
    pArg1->ap30[3] = nullptr;
    pArg1->an50[0] = pArg2->n10;
    pArg1->an50[1] = pArg2->n24;
    pArg1->an50[2] = pArg2->n24;
    pArg1->an50[3] = pArg2->n10;
    pArg1->n14 = 8;
    pArg1->n60 = 12;
    pArg1->p68 = pArg3;
    pArg1->p70 = pArg2->p58;
    pArg1->n78 = 0;
    pArg1->n7C = 0;
}
