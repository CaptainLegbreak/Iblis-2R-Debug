// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403575C0;
struct Object_1403575C0_1;
struct Object_1403575C0_2;
struct Object_1403575C0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403575C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403575C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001403575C0
void* sub_00000001403575C0(Object_1403575C0_1* pArg1, Object_1403575C0_2* pArg2)
{
    Object_1403575C0 tLocal1;
    tLocal1.n00 = pArg1->n00 * pArg2->n00;
    tLocal1.n04 = pArg1->n04 * pArg2->n04;
    return (void*)*(long long*)&tLocal1;
}
