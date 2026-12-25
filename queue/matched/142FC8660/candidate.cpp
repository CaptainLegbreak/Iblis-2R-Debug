// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC8660;
struct Object_142FC8660_1;
struct Object_142FC8660_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_142FC8660
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};

// 0x0000000142FC8660
bool sub_0000000142FC8660(Object_142FC8660* pArg1, Object_142FC8660_1* pArg2)
{
    return pArg1->n00 < pArg2->n00 || pArg2->n00 >= pArg1->n00 && pArg1->n04 < pArg2->n04;
}
