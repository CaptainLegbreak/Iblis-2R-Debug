// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C80D0;
struct Object_1406C80D0_1;
struct Object_1406C80D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_1406C80D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
    int n1C;                                // 0x1C
    float f20;                              // 0x20
};

// 0x00000001406C80D0
void* sub_00000001406C80D0(void* pArg1, Object_1406C80D0* pArg2, Object_1406C80D0_1* pArg3)
{
    Object_1406C80D0 tLocal1 = {};
    tLocal1.n00 = pArg3->n00;
    tLocal1.n04 = pArg3->n04;
    tLocal1.n08 = pArg3->n08;
    tLocal1.f0C = (float)pArg3->n0C / 1e+03f;
    tLocal1.f10 = (float)pArg3->n10 / 1e+03f;
    tLocal1.n14 = pArg3->n14;
    tLocal1.f18 = (float)pArg3->n18 / 1e+03f;
    tLocal1.n1C = pArg3->n1C;
    tLocal1.f20 = (float)pArg3->n20 / 1e+03f;
    *pArg2 = tLocal1;
    return pArg2;
}
