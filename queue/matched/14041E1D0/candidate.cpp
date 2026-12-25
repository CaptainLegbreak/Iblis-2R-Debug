// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E1D0;
struct Object_14041E1D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x000000014041E1D0
bool sub_000000014041E1D0(Object_14041E1D0* pArg1, void* pArg2)
{
    return (int)pArg2 >= pArg1->n00 && *(int*)((char*)&pArg2 + 4) >= pArg1->n04 && (int)pArg2 < pArg1->n00 + pArg1->n08 && *(int*)((char*)&pArg2 + 4) < pArg1->n04 + pArg1->n0C;
}
