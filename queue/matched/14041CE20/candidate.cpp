// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041CE20;
struct Object_14041CE20_1;
struct Object_14041CE20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14041CE20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x000000014041CE20
void* sub_000000014041CE20(Object_14041CE20_1* pArg1, float fArg2)
{
    Object_14041CE20 tLocal1;
    tLocal1.n00 = (int)(fArg2 * (float)pArg1->n00);
    tLocal1.n04 = (int)(fArg2 * (float)pArg1->n04);
    return (void*)*(long long*)&tLocal1;
}
