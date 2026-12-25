// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140534880;
struct Object_140534880_1;
struct Object_140534880_2;
struct Object_140534880_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_140534880_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_140534880
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x0000000140534880
void* sub_0000000140534880(Object_140534880* pArg1, Object_140534880_1* pArg2, Object_140534880_2* pArg3)
{
    Object_140534880 tLocal1;
    tLocal1.f00 = pArg2->f04 * pArg3->f08 - pArg2->f08 * pArg3->f04;
    tLocal1.f04 = pArg2->f08 * pArg3->f00 - pArg2->f00 * pArg3->f08;
    tLocal1.f08 = pArg2->f00 * pArg3->f04 - pArg2->f04 * pArg3->f00;
    *pArg1 = tLocal1;
    return pArg1;
}
