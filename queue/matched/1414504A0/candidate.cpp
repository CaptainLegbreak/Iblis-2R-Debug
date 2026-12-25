// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414504A0;
struct Object_1414504A0_1;
struct Object_1414504A0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1414504A0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

float sub_00000001405350A0(float);   // 0x00000001405350A0

// 0x00000001414504A0
void* sub_00000001414504A0(Object_1414504A0_1* pArg1, Object_1414504A0* pArg2)
{
    float fLocal1 = sub_00000001405350A0(pArg2->f00 * pArg2->f00 + pArg2->f04 * pArg2->f04 + pArg2->f08 * pArg2->f08 + pArg2->f0C * pArg2->f0C);
    Object_1414504A0_1 tLocal2;
    tLocal2.f00 = fLocal1 * pArg2->f00;
    tLocal2.f04 = fLocal1 * pArg2->f04;
    tLocal2.f08 = fLocal1 * pArg2->f08;
    tLocal2.f0C = fLocal1 * pArg2->f0C;
    *pArg1 = tLocal2;
    return pArg1;
}
