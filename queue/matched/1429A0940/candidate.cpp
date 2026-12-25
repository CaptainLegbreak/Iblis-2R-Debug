// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A0940;
struct Object_1429A0940_1;
struct Object_1429A0940_2;
struct Object_1429A0940_3;
struct Object_1429A0940_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A0940_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A0940_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A0940
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001429A0940
bool sub_00000001429A0940(Object_1429A0940_2* pArg1, Object_1429A0940_1* pArg2, Object_1429A0940_3* pArg3, Object_1429A0940* pArg4)
{
    bool bLocal1 = 0.0f > (pArg4->f00 - pArg2->f00) * (pArg1->f04 - pArg2->f04) - (pArg4->f04 - pArg2->f04) * (pArg1->f00 - pArg2->f00);
    bool bLocal2 = 0.0f > (pArg4->f00 - pArg3->f00) * (pArg2->f04 - pArg3->f04) - (pArg4->f04 - pArg3->f04) * (pArg2->f00 - pArg3->f00);
    bool bLocal3 = 0.0f > (pArg4->f00 - pArg1->f00) * (pArg3->f04 - pArg1->f04) - (pArg4->f04 - pArg1->f04) * (pArg3->f00 - pArg1->f00);
    return bLocal1 == bLocal2 && bLocal2 == bLocal3;
}
