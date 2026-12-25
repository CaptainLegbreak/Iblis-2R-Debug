// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298CFC0;
struct Object_14298CFC0_1;
struct Object_14298CFC0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14298CFC0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x000000014298CFC0
void sub_000000014298CFC0(Object_14298CFC0* pArg1, Object_14298CFC0_1* pArg2)
{
    pArg1->f00 += pArg2->f00;
    pArg1->f04 += pArg2->f04;
    pArg1->f08 += pArg2->f00;
    pArg1->f0C += pArg2->f04;
}
