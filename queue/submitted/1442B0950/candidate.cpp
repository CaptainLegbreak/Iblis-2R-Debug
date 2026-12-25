// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B0950;
struct Object_1442B0950_1;
struct Object_1442B0950_1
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
};
struct Object_1442B0950
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    void* ap30[1];                          // 0x30
    char _unk0x38[0x18];
    int an50[1];                            // 0x50
};

// 0x00000001442B0950
int sub_00000001442B0950(Object_1442B0950* pArg1, Object_1442B0950_1* pArg2)
{
    int nLocal1 = pArg1->n18;
    int nLocal2 = pArg1->n1C;
    int nLocal3 = (unsigned int)(pArg1->n18 + 1) / 2;
    int nLocal4 = (unsigned int)(pArg1->n1C + 1) / 2;
    int nLocal5 = 0;
    pArg2->p38 = pArg1->ap30[0];
    pArg2->p40 = pArg1->ap30[1];
    pArg2->p48 = pArg1->ap30[2];
    pArg2->n08 = nLocal1;
    pArg2->n0C = nLocal2;
    pArg2->n00 = nLocal1;
    pArg2->n04 = nLocal2;
    pArg2->n1C = nLocal3;
    pArg2->n20 = nLocal4;
    pArg2->n14 = nLocal3;
    pArg2->n18 = nLocal4;
    pArg2->n10 = pArg1->an50[0];
    pArg2->n24 = pArg1->an50[1];
    pArg2->n64 = (unsigned int)(pArg1->an50[0] - pArg1->n18) / 2;
    return nLocal5;
}
