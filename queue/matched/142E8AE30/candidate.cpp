// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8AE30;
struct Object_142E8AE30
{
    char _unk0x00[0x2C];
    float f2C;                              // 0x2C
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

// 0x0000000142E8AE30
void sub_0000000142E8AE30(Object_142E8AE30* pArg1)
{
    if (pArg1->n38 == 0)
        pArg1->f2C = 0.0f;
}
