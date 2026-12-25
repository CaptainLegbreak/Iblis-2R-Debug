// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC9120;
struct Object_142CC9120_1;
struct Object_142CC9120
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_142CC9120_1
{
    char _unk0x00[0x20];
    Object_142CC9120 t20;                   // 0x20
};

// 0x0000000142CC9120
void* sub_0000000142CC9120(Object_142CC9120_1* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_142CC9120 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    tLocal1.n08 = nArg4;
    pArg1->t20 = tLocal1;
    return pArg1;
}
