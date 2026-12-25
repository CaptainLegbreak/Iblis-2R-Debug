// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14041E630_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14041E630
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x000000014041E630
void* sub_000000014041E630(Object_14041E630_1* pArg1, Object_14041E630* pArg2)
{
    pArg2->n00 = pArg1->n08;
    pArg2->n04 = pArg1->n0C;
    return pArg2;
}
