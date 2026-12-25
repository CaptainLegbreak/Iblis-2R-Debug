// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141094DD0;
struct Object_141094DD0_1;
struct Object_141094DD0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141094DD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000141094DD0
void* sub_0000000141094DD0(Object_141094DD0_1* pArg1)
{
    Object_141094DD0 tLocal1;
    tLocal1.n00 = -pArg1->n00;
    tLocal1.n04 = -pArg1->n04;
    return (void*)*(long long*)&tLocal1;
}
