// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B859A0;
struct Object_140B859A0_1;
struct Object_140B859A0_2;
struct Object_140B859A0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_140B859A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B859A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    Object_140B859A0_1* p10;                // 0x10
};

// 0x0000000140B859A0
unsigned char sub_0000000140B859A0(Object_140B859A0_2* pArg1, Object_140B859A0* pArg2)
{
    if (pArg2->n00 < pArg2->p10->n00 && pArg1->n04 > pArg2->n04 && !(pArg2->n0C & 1) && !(pArg1->n0C & 1))
        return 1;
    if (pArg2->n04 > pArg2->p10->n04 && pArg1->n00 > pArg2->n00 && !(pArg2->n0C & 1) && !(pArg1->n0C & 1))
        return 1;
    return 0;
}
