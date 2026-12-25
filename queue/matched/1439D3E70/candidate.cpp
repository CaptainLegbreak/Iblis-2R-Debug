// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D3E70;
struct Object_1439D3E70_1;
struct Object_1439D3E70_2;
struct Object_1439D3E70_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1439D3E70_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1439D3E70
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001439D3E70
void sub_00000001439D3E70(Object_1439D3E70* pArg1, Object_1439D3E70_1* pArg2, Object_1439D3E70_2* pArg3)
{
    pArg1->f00 = pArg2->f04 * pArg3->f08 - pArg2->f08 * pArg3->f04;
    pArg1->f04 = pArg2->f08 * pArg3->f00 - pArg2->f00 * pArg3->f08;
    pArg1->f08 = pArg2->f00 * pArg3->f04 - pArg2->f04 * pArg3->f00;
    pArg1->f0C = 0.0f;
}
