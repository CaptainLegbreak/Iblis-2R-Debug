// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14308BEF0;
struct Object_14308BEF0_1;
struct Object_14308BEF0_2;
struct Object_14308BEF0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14308BEF0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14308BEF0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x000000014308BEF0
void* sub_000000014308BEF0(Object_14308BEF0* pArg1, Object_14308BEF0_1* pArg2, Object_14308BEF0_2* pArg3)
{
    Object_14308BEF0 tLocal1;
    tLocal1.f00 = pArg2->f00 + pArg3->f00;
    tLocal1.f04 = pArg2->f04 + pArg3->f04;
    tLocal1.f08 = pArg2->f08 + pArg3->f08;
    tLocal1.f0C = pArg2->f0C + pArg3->f0C;
    *pArg1 = tLocal1;
    return pArg1;
}
