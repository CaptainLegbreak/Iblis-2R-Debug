// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041BE50;
struct Object_14041BE50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x000000014041BE50
void* sub_000000014041BE50(Object_14041BE50* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    return pArg1;
}
