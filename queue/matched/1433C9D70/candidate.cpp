// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9D70;
struct Object_1433C9D70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0

// 0x00000001433C9D70
void* sub_00000001433C9D70(Object_1433C9D70* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9BF0(pArg1->n00, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n04, pArg2);
    return pArg2;
}
