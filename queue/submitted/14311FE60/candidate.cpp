// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14311FE60;
struct Object_14311FE60_1;
struct Object_14311FE60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14311FE60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x000000014311FE60
bool sub_000000014311FE60(Object_14311FE60* pArg1, Object_14311FE60_1* pArg2)
{
    return pArg1->n00 != pArg2->n00 || pArg1->n04 != pArg2->n04 || pArg1->n08 != pArg2->n08;
}
