// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437078F0;
struct Object_1437078F0_1;
struct Object_1437078F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1437078F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001437078F0
void* sub_00000001437078F0(Object_1437078F0_1* pArg1)
{
    Object_1437078F0 tLocal1;
    tLocal1.n00 = pArg1->n00;
    tLocal1.n04 = pArg1->n04;
    return (void*)(*(unsigned long long*)&tLocal1 / 0x989680 - 0x2B6109100);
}
