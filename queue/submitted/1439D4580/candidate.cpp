// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D4580;
struct Object_1439D4580_1;
struct Object_1439D4580_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1439D4580
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001439D4580
void sub_00000001439D4580(Object_1439D4580* pArg1, Object_1439D4580_1* pArg2, float fArg3)
{
    pArg1->f00 += (pArg2->f00 - pArg1->f00) * fArg3;
    pArg1->f04 += (pArg2->f04 - pArg1->f04) * fArg3;
    pArg1->f08 += (pArg2->f08 - pArg1->f08) * fArg3;
    pArg1->f0C += (pArg2->f0C - pArg1->f0C) * fArg3;
}
