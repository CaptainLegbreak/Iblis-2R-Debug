// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141123290;
struct Object_141123290_1;
struct Object_141123290_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_141123290
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

float bcAbs(float);   // 0x000000014041B140

// 0x0000000141123290
void* sub_0000000141123290(Object_141123290* pArg1, Object_141123290_1* pArg2)
{
    Object_141123290 tLocal1;
    tLocal1.f00 = bcAbs(pArg2->f00);
    tLocal1.f04 = bcAbs(pArg2->f04);
    tLocal1.f08 = bcAbs(pArg2->f08);
    *pArg1 = tLocal1;
    return pArg1;
}
