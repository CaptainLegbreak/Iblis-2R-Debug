// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB91B0;
struct Object_142EB91B0_1;
struct Object_142EB91B0_2;
struct Object_142EB91B0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EB91B0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EB91B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x0000000142EB91B0
void* sub_0000000142EB91B0(Object_142EB91B0* pArg1, Object_142EB91B0_2* pArg2, Object_142EB91B0_1* pArg3, float fArg4)
{
    Object_142EB91B0 tLocal1;
    tLocal1.f00 = fArg4 * pArg3->f00 + (1.0f - fArg4) * pArg2->f00;
    tLocal1.f04 = fArg4 * pArg3->f04 + (1.0f - fArg4) * pArg2->f04;
    tLocal1.f08 = fArg4 * pArg3->f08 + (1.0f - fArg4) * pArg2->f08;
    *pArg1 = tLocal1;
    return pArg1;
}
