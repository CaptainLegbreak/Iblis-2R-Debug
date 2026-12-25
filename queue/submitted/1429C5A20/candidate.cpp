// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C5A20;
struct Object_1429C5A20
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    char _unk0x08[0x4];
    float f0C;                              // 0x0C
};

// 0x00000001429C5A20
void sub_00000001429C5A20(Object_1429C5A20* pArg1, float fArg2)
{
    pArg1->f04 += fArg2;
    pArg1->f0C += fArg2;
}
