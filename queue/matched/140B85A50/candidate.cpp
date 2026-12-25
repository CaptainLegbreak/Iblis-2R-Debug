// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B85A50;
struct Object_140B85A50_1;
struct Object_140B85A50_2;
struct Object_140B85A50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B85A50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    Object_140B85A50* p10;                  // 0x10
};
struct Object_140B85A50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    Object_140B85A50_2* p10;                // 0x10
};

// 0x0000000140B85A50
unsigned char sub_0000000140B85A50(Object_140B85A50_1* pArg1)
{
    Object_140B85A50* pLocal1 = pArg1->p10;
    if (pArg1->n00 < pArg1->p10->n00 && pLocal1->n04 < pLocal1->p10->n04 && !(pArg1->n0C & 1) && !(pLocal1->n0C & 1))
        return 1;
    if (pArg1->n04 > pArg1->p10->n04 && pLocal1->n00 < pLocal1->p10->n00 && !(pArg1->n0C & 1) && !(pLocal1->n0C & 1))
        return 1;
    return 0;
}
