// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430F7DD0;
struct Object_1430F7DD0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x00000001430F7DD0
void* sub_00000001430F7DD0(Object_1430F7DD0* pArg1, float fArg2)
{
    Object_1430F7DD0 tLocal1;
    tLocal1.f00 = pArg1->f00 / fArg2;
    tLocal1.f04 = pArg1->f04 / fArg2;
    tLocal1.f08 = pArg1->f08 / fArg2;
    *pArg1 = tLocal1;
    return pArg1;
}
