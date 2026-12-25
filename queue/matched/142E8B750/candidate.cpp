// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8B750;
struct Object_142E8B750
{
    float f00;                              // 0x00
    char _unk0x04[0xC];
    float f10;                              // 0x10
    char _unk0x14[0x4];
    float f18;                              // 0x18
};

// 0x0000000142E8B750
bool sub_0000000142E8B750(Object_142E8B750* pArg1)
{
    return pArg1->f18 > 0.0f && pArg1->f00 > pArg1->f10;
}
