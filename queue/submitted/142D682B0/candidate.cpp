// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D682B0;
struct Object_142D682B0_1;
struct Object_142D682B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
};
struct Object_142D682B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
};

bool sub_0000000142D686B0(void*, void*);   // 0x0000000142D686B0

// 0x0000000142D682B0
bool sub_0000000142D682B0(Object_142D682B0* pArg1, Object_142D682B0_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08 && pArg1->n0C == pArg2->n0C && pArg1->n10 == pArg2->n10 && pArg1->n14 == pArg2->n14 && pArg1->n18 == pArg2->n18 && pArg1->n1C == pArg2->n1C && pArg1->f20 == pArg2->f20 && pArg1->f24 == pArg2->f24 && sub_0000000142D686B0(&pArg1->n30, &pArg2->n30);
}
