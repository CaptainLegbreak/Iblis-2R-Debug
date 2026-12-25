// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_14046CED0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14046CED0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x000000014046CED0
void* sub_000000014046CED0(Object_14046CED0* pArg1, Object_14046CED0_1* pArg2, float fArg3)
{
    Object_14046CED0 tLocal1;
    tLocal1.f00 = fArg3 * pArg2->f00;
    tLocal1.f04 = fArg3 * pArg2->f04;
    tLocal1.f08 = fArg3 * pArg2->f08;
    *pArg1 = tLocal1;
    return pArg1;
}
