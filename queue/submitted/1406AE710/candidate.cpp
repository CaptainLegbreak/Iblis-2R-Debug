// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AE710;
struct Object_1406AE710
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001406AE710
void* sub_00000001406AE710(Object_1406AE710* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->n04 = 0;
    return pArg1;
}
