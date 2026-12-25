// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CD310;
struct Object_1417CD310_1;
struct Object_1417CD310_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1417CD310
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x00000001417CD310
void* sub_00000001417CD310(Object_1417CD310* pArg1, Object_1417CD310_1* pArg2)
{
    Object_1417CD310 tLocal1;
    tLocal1.n00 = (int)pArg2->f00;
    tLocal1.n04 = (int)pArg2->f04;
    tLocal1.n08 = (int)pArg2->f08;
    *pArg1 = tLocal1;
    return pArg1;
}
