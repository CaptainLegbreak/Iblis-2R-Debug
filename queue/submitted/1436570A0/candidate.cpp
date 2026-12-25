// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436570A0;
struct Object_1436570A0_1;
struct Object_1436570A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1436570A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000143636DB0(void*);   // 0x0000000143636DB0

// 0x00000001436570A0
int sub_00000001436570A0(void* pArg1, Object_1436570A0* pArg2)
{
    if ((void*)pArg2 == (void*)sub_0000000143636DB0(pArg1))
        return 0;
    Object_1436570A0_1* pLocal1 = (Object_1436570A0_1*)((char*)pArg2 - 12);
    if (pLocal1->n00 == -1)
        return 0;
    return pArg2->n00 == pLocal1->n00 + pLocal1->n04 ? pArg2->n04 : 0;
}
