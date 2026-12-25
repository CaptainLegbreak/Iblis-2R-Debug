// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143749350;
struct Object_143749350
{
    int n00;                                // 0x00
    short n04;                              // 0x04
};

void* sub_0000000143745FF0(void*);   // 0x0000000143745FF0
void* sub_00000001437495F0(void*);   // 0x00000001437495F0

// 0x0000000143749350
void* sub_0000000143749350(Object_143749350* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_00000001437495F0(pArg2);
    pArg1->n04 = *(short*)sub_0000000143745FF0(pArg3);
    return pArg1;
}
