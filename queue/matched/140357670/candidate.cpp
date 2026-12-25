// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140357670;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_140357670_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357670_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357670
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140357670
void* sub_0000000140357670(Object_140357670_1* pArg1, Object_140357670_2* pArg2)
{
    Object_140357670 tLocal1;
    tLocal1.n00 = pArg1->n00 - pArg2->n00;
    tLocal1.n04 = pArg1->n04 - pArg2->n04;
    return (void*)*(long long*)&tLocal1;
}
