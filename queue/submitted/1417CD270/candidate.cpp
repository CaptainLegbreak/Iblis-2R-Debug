// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CD270;
struct Object_1417CD270_1;
struct Object_1417CD270_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1417CD270
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x00000001417CD270
void* sub_00000001417CD270(Object_1417CD270* pArg1, Object_1417CD270_1* pArg2)
{
    Object_1417CD270 tLocal1;
    tLocal1.f00 = (float)pArg2->n00;
    tLocal1.f04 = (float)pArg2->n04;
    tLocal1.f08 = (float)pArg2->n08;
    *pArg1 = tLocal1;
    return pArg1;
}
