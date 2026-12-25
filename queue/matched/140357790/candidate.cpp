// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140357790;
struct Object_140357790_1;
struct Object_140357790_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357790
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140357790
void* sub_0000000140357790(Object_140357790_1* pArg1, int nArg2)
{
    Object_140357790 tLocal1;
    tLocal1.n00 = pArg1->n00 / nArg2;
    tLocal1.n04 = pArg1->n04 / nArg2;
    return (void*)*(long long*)&tLocal1;
}
