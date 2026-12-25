// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC8F40;
struct Object_142CC8F40_1;
struct Object_142CC8F40_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142CC8F40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000142CC4D60(int, int);   // 0x0000000142CC4D60

// 0x0000000142CC8F40
void* sub_0000000142CC8F40(Object_142CC8F40_1* pArg1, int nArg2)
{
    Object_142CC8F40 tLocal1;
    tLocal1.n00 = sub_0000000142CC4D60(pArg1->n00, nArg2);
    tLocal1.n04 = sub_0000000142CC4D60(pArg1->n04, nArg2);
    return (void*)*(long long*)&tLocal1;
}
