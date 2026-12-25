// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C2770;
struct Object_1408C2770_1;
struct Object_1408C2770_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C2770
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001408C2770
void* sub_00000001408C2770(Object_1408C2770_1* pArg1, int nArg2)
{
    Object_1408C2770 tLocal1;
    tLocal1.n00 = pArg1->n00 - nArg2;
    tLocal1.n04 = pArg1->n04 - nArg2;
    return (void*)*(long long*)&tLocal1;
}
