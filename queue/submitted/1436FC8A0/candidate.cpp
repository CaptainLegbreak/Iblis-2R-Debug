// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FC8A0;
struct Object_1436FC8A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001436FBB90(void*, int, int);   // 0x00000001436FBB90

// 0x00000001436FC8A0
void* sub_00000001436FC8A0(Object_1436FC8A0* pArg1, void* pArg2)
{
    sub_00000001436FBB90(pArg2, pArg1->n00, pArg1->n04);
    return pArg2;
}
