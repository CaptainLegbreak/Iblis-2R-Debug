// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8B5D0;
struct Object_142E8B5D0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
    char _unk0x0C[0xC];
    float f18;                              // 0x18
};

// 0x0000000142E8B5D0
void sub_0000000142E8B5D0(Object_142E8B5D0* pArg1, float fArg2)
{
    pArg1->f00 = fArg2;
    pArg1->f08 = fArg2;
    pArg1->f18 = 0.0f;
}
