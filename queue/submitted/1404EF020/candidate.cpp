// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404EF020;
struct Object_1404EF020_1;
struct Object_1404EF020_2;
struct Object_1404EF020_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1404EF020_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1404EF020
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001404EF020
void* sub_00000001404EF020(Object_1404EF020* pArg1, Object_1404EF020_2* pArg2, Object_1404EF020_1* pArg3, float fArg4)
{
    Object_1404EF020 tLocal1;
    tLocal1.f00 = fArg4 * pArg3->f00 + (1.0f - fArg4) * pArg2->f00;
    tLocal1.f04 = fArg4 * pArg3->f04 + (1.0f - fArg4) * pArg2->f04;
    tLocal1.f08 = fArg4 * pArg3->f08 + (1.0f - fArg4) * pArg2->f08;
    tLocal1.f0C = fArg4 * pArg3->f0C + (1.0f - fArg4) * pArg2->f0C;
    *pArg1 = tLocal1;
    return pArg1;
}
