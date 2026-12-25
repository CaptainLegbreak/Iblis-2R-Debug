// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B18A0;
struct Object_1442B18A0_1;
struct Object_1442B18A0_1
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
struct Object_1442B18A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x8];
    void* p58;                              // 0x58
    char _unk0x60[0xC];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x4];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
};

// 0x00000001442B18A0
void sub_00000001442B18A0(Object_1442B18A0_1* pArg1, Object_1442B18A0* pArg2, void* pArg3)
{
    int nLocal1;
    if (pArg2->n70 == 0)
    {
        if (pArg2->n6C == 0)
        {
            pArg1->n00 = 262;
            nLocal1 = 24;
        }
        else
        {
            pArg1->n00 = 261;
            nLocal1 = 16;
        }
    }
    else if (pArg2->n6C == 0)
    {
        pArg1->n00 = 263;
        nLocal1 = 16;
    }
    else
    {
        pArg1->n00 = 258;
        nLocal1 = 12;
    }
    pArg1->n04 = pArg2->n78;
    pArg1->n08 = pArg2->n7C;
    pArg1->n14 = 8;
    pArg1->n0C = pArg2->n10;
    pArg1->n10 = pArg2->n04 + 327 & 0xFFFFFFF8;
    pArg1->n18 = pArg2->n08;
    pArg1->n1C = pArg2->n0C;
    pArg1->n20 = pArg2->n80;
    pArg1->n24 = pArg2->n84;
    pArg1->n28 = pArg2->n6C;
    pArg1->n2C = pArg2->n70;
    pArg1->ap30[0] = pArg2->p38;
    pArg1->ap30[1] = pArg2->p40;
    pArg1->ap30[2] = pArg2->p48;
    pArg1->ap30[3] = nullptr;
    pArg1->an50[0] = pArg2->n10;
    pArg1->an50[1] = pArg2->n24;
    pArg1->an50[2] = pArg2->n24;
    pArg1->an50[3] = pArg2->n10;
    pArg1->n60 = nLocal1;
    pArg1->p68 = pArg3;
    pArg1->p70 = pArg2->p58;
    pArg1->n78 = 0;
    pArg1->n7C = 0;
}
