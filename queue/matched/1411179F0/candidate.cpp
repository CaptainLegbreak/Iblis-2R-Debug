// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411179F0;
struct Object_1411179F0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x00000001411179F0
void* sub_00000001411179F0(Object_1411179F0* pArg1, float fArg2)
{
    Object_1411179F0 tLocal1;
    tLocal1.f00 = pArg1->f00 * fArg2;
    tLocal1.f04 = pArg1->f04 * fArg2;
    tLocal1.f08 = pArg1->f08 * fArg2;
    *pArg1 = tLocal1;
    return pArg1;
}
