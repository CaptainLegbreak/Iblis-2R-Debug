// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FE6D0;
struct Object_1436FE6D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001436FE6D0
void* sub_00000001436FE6D0(Object_1436FE6D0* pArg1, void* pArg2)
{
    pArg1->n00 += (int)pArg2;
    pArg1->n04 += *(int*)((char*)&pArg2 + 4);
    return pArg1;
}
