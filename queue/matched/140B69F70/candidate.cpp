// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B69F70;
struct Object_140B69F70_1;
struct Object_140B69F70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B69F70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140B69F70
int sub_0000000140B69F70(Object_140B69F70* pArg1, Object_140B69F70_1* pArg2)
{
    if (pArg1->n04 <= pArg2->n04)
        return 0;
    if (pArg1->n04 == pArg2->n04 && pArg1->n00 >= pArg2->n00)
        return 0;
    return 1;
}
