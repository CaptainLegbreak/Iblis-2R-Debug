// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141399960;
struct Object_141399960_1;
struct Object_141399960_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_141399960
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x0000000141399960
void sub_0000000141399960(Object_141399960** pArg1, Object_141399960_1* pArg2)
{
    if ((*pArg1)->f00 >= pArg2->f00 && (*pArg1)->f08 >= pArg2->f08)
    {
        (*pArg1)->f00 = pArg2->f00;
        (*pArg1)->f08 = pArg2->f08;
    }
    if (pArg2->f04 >= (*pArg1)->f04)
        (*pArg1)->f04 = pArg2->f04;
}
