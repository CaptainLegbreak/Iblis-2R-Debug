// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E570_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14041E570
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x000000014041E570
void* sub_000000014041E570(Object_14041E570_1* pArg1, Object_14041E570* pArg2)
{
    pArg2->n00 = pArg1->n00;
    pArg2->n04 = pArg1->n04;
    return pArg2;
}
