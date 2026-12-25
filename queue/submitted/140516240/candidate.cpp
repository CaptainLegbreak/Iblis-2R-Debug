// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140516240;
struct Object_140516240
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000140516AA0(void*);   // 0x0000000140516AA0
void* sub_0000000140516AB0(void*);   // 0x0000000140516AB0

// 0x0000000140516240
void* sub_0000000140516240(Object_140516240* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_0000000140516AA0(pArg2);
    pArg1->n04 = *(int*)sub_0000000140516AB0(pArg3);
    return pArg1;
}
