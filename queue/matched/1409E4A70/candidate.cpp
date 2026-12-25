// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E4A70;
struct Object_1409E4A70_1;
struct Object_1409E4A70_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};
struct Object_1409E4A70
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};

// 0x00000001409E4A70
void* sub_00000001409E4A70(Object_1409E4A70* pArg1, Object_1409E4A70_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    return pArg1;
}
