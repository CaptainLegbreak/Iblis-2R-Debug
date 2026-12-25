// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D68420;
struct Object_142D68420_1;
struct Object_142D68420_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                      // 0x30
};
struct Object_142D68420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                      // 0x30
};

bool sub_0000000142D686B0(void*, void*);   // 0x0000000142D686B0

// 0x0000000142D68420
bool sub_0000000142D68420(Object_142D68420* pArg1, Object_142D68420_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08 && pArg1->n0C == pArg2->n0C && pArg1->n10 == pArg2->n10 && pArg1->n14 == pArg2->n14 && pArg1->f18 == pArg2->f18 && pArg1->f1C == pArg2->f1C && pArg1->f20 == pArg2->f20 && sub_0000000142D686B0(&pArg1->n30, &pArg2->n30);
}
