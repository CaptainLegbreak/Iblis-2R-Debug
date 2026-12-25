// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C6440;
struct Object_1439C6440_1;
struct Object_1439C6440_2;
struct Object_1439C6440_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1439C6440_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1439C6440
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001439C6440
void* sub_00000001439C6440(Object_1439C6440* pArg1, Object_1439C6440_1* pArg2, Object_1439C6440_2* pArg3)
{
    Object_1439C6440 tLocal1;
    tLocal1.f00 = pArg2->f04 * pArg3->f08 - pArg2->f08 * pArg3->f04;
    tLocal1.f04 = pArg2->f08 * pArg3->f00 - pArg2->f00 * pArg3->f08;
    tLocal1.f08 = pArg2->f00 * pArg3->f04 - pArg2->f04 * pArg3->f00;
    tLocal1.f0C = 0.0f;
    *pArg1 = tLocal1;
    return pArg1;
}
