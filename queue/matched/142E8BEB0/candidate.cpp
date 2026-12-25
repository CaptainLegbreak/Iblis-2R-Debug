// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8BEB0;
struct Object_142E8BEB0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
};

// 0x0000000142E8BEB0
void sub_0000000142E8BEB0(Object_142E8BEB0* pArg1, float fArg2, float fArg3)
{
    if (fArg2 != pArg1->f00 && (pArg1->f08 != fArg2 || pArg1->f10 != fArg3))
    {
        pArg1->f04 = pArg1->f00;
        pArg1->f08 = fArg2;
        pArg1->f10 = fArg3;
        pArg1->f0C = 0.0f;
    }
}
