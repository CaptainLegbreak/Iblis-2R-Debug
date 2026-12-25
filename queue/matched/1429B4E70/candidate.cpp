// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429B4E70;
struct Object_1429B4E70_1;
struct Object_1429B4E70_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1429B4E70
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

float sub_00000001429B3C40(float, float, float);   // 0x00000001429B3C40

// 0x00000001429B4E70
void sub_00000001429B4E70(int nArg1, Object_1429B4E70* pArg2, Object_1429B4E70_1* pArg3)
{
    if (nArg1 == 0 || nArg1 == 1)
    {
        pArg2->f04 = sub_00000001429B3C40(pArg2->f04, pArg3->f04, pArg3->f0C);
        pArg2->f0C = sub_00000001429B3C40(pArg2->f0C, pArg3->f04, pArg3->f0C);
        return;
    }
    pArg2->f00 = sub_00000001429B3C40(pArg2->f00, pArg3->f00, pArg3->f08);
    pArg2->f08 = sub_00000001429B3C40(pArg2->f08, pArg3->f00, pArg3->f08);
}
