// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C59D0;
struct Object_1429C59D0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};

// 0x00000001429C59D0
void sub_00000001429C59D0(Object_1429C59D0* pArg1, float fArg2)
{
    pArg1->f00 += fArg2;
    pArg1->f08 += fArg2;
}
