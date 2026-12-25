// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C27C0;
struct Object_1408C27C0_1;
struct Object_1408C27C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C27C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001408C27C0
void* sub_00000001408C27C0(Object_1408C27C0_1* pArg1, int nArg2)
{
    Object_1408C27C0 tLocal1;
    tLocal1.n00 = pArg1->n00 + nArg2;
    tLocal1.n04 = pArg1->n04 + nArg2;
    return (void*)*(long long*)&tLocal1;
}
