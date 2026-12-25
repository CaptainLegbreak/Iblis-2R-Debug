// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142960AC0;
struct Object_142960AC0_1;
struct Object_142960AC0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_142960AC0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

// 0x0000000142960AC0
void sub_0000000142960AC0(Object_142960AC0* pArg1, Object_142960AC0_1* pArg2)
{
    if (pArg1->n1C == pArg2->n00 && !(pArg2->n04 & 1))
    {
        pArg2->n08 = -1;
        pArg1->n18 = 0;
        pArg1->n14 = 0;
        return;
    }
    if (pArg1->n1C != pArg2->n00 && pArg2->n04 & 1)
        pArg1->n18 = pArg2->n00;
}
