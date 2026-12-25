// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8B630;
struct Object_142E8B630
{
    float f00;                              // 0x00
    char _unk0x04[0x8];
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
};

// 0x0000000142E8B630
void sub_0000000142E8B630(Object_142E8B630* pArg1, float fArg2, float fArg3)
{
    if (fArg2 != pArg1->f00 && (pArg1->f10 != fArg2 || pArg1->f18 != fArg3))
    {
        pArg1->f0C = pArg1->f00;
        pArg1->f10 = fArg2;
        pArg1->f18 = fArg3;
        pArg1->f14 = 0.0f;
    }
}
