// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F47710;
struct Object_142F47710_1;
struct Object_142F47710_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142F47710
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000142F47710
bool sub_0000000142F47710(void* pArg1, Object_142F47710* pArg2, Object_142F47710_1* pArg3)
{
    return pArg2->n00 * pArg2->n04 < pArg3->n00 * pArg3->n04;
}
