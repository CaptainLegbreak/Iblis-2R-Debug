// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14384A400;
struct Object_14384A400_1;
struct Object_14384A400_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14384A400
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x000000014384A400
void* sub_000000014384A400(Object_14384A400* pArg1, Object_14384A400_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    return pArg1;
}
