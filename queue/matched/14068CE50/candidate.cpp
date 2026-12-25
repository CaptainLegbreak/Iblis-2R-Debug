// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068CE50;
struct Object_14068CE50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
};

// 0x000000014068CE50
void* sub_000000014068CE50(Object_14068CE50* pArg1, int nArg2, int nArg3, float fArg4, float fArg5, void* pArg6)
{
    Object_14068CE50 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    tLocal1.p18 = pArg6;
    tLocal1.f08 = fArg4;
    tLocal1.f0C = fArg5;
    *pArg1 = tLocal1;
    return pArg1;
}
