// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A58770;
struct Object_140A58770_1;
struct Object_140A58770_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};
struct Object_140A58770
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};

// 0x0000000140A58770
int sub_0000000140A58770(Object_140A58770* pArg1, Object_140A58770_1* pArg2)
{
    if (pArg1->n00 != 0 && pArg2->n08 != 0 || pArg1->n08 != 0 && pArg2->n00 != 0)
        return 1;
    if (pArg1->n04 != 0 && pArg2->n0C != 0 || pArg1->n0C != 0 && pArg2->n04 != 0)
        return 1;
    if (pArg1->n14 != 0 && pArg1->n18 == 0 && pArg2->n10 != 0 || pArg2->n14 != 0 && pArg2->n18 == 0 && pArg1->n10 != 0)
        return 1;
    if (pArg1->n14 != 0 && pArg1->n18 == 0 && pArg2->n14 != 0 && pArg2->n18 == 0 && pArg1->n1C != 0 && pArg2->n1C != 0)
        return 1;
    if (pArg1->n24 != 0 && pArg2->n24 != 0)
        return 1;
    return 0;
}
