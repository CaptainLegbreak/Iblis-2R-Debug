// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141893CF0;
struct Object_141893CF0
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

// 0x0000000141893CF0
unsigned char sub_0000000141893CF0(Object_141893CF0* pArg1)
{
    if (pArg1->an04[0] == 255)
        return 0;
    if (pArg1->an04[1] == 255)
        return 1;
    if (pArg1->an04[2] == 255)
        return 2;
    if (pArg1->an04[3] == 255)
        return 3;
    return 4;
}
