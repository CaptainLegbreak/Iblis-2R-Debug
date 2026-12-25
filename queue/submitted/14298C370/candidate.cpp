// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C370;
struct Object_14298C370
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    char _unk0x08[0x4];
    float f0C;                              // 0x0C
};

// 0x000000014298C370
float sub_000000014298C370(Object_14298C370* pArg1)
{
    return pArg1->f0C - pArg1->f04;
}
