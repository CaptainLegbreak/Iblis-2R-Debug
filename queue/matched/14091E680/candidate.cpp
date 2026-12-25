// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091E680;
struct Object_14091E680_1;
struct Object_14091E680_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14091E680
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x000000014091E680
void* sub_000000014091E680(Object_14091E680* pArg1, Object_14091E680_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    return pArg1;
}
