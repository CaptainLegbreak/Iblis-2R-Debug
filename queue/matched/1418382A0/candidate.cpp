// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418382A0;
struct Object_1418382A0_1;
struct Object_1418382A0_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short n04;                              // 0x04
};
struct Object_1418382A0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short n04;                              // 0x04
};

// 0x00000001418382A0
unsigned char sub_00000001418382A0(Object_1418382A0* pArg1, Object_1418382A0_1* pArg2)
{
    if (pArg1->n00 != pArg2->n00)
        return 0;
    if (pArg1->n02 != pArg2->n02)
        return 0;
    if (pArg1->n04 != pArg2->n04)
        return 0;
    return 1;
}
