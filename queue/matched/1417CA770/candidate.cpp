// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CA770;
struct Object_1417CA770_1;
struct Object_1417CA770_2;
struct Object_1417CA770_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1417CA770_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1417CA770
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x00000001417CA770
void* sub_00000001417CA770(Object_1417CA770* pArg1, Object_1417CA770_1* pArg2, Object_1417CA770_2* pArg3)
{
    Object_1417CA770 tLocal1;
    tLocal1.f00 = pArg2->f00 / pArg3->f00;
    tLocal1.f04 = pArg2->f04 / pArg3->f04;
    tLocal1.f08 = pArg2->f08 / pArg3->f08;
    *pArg1 = tLocal1;
    return pArg1;
}
