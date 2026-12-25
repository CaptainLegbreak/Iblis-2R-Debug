// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C91880;
struct Object_140C91880_1;
struct Object_140C91880_1
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140C91880
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};

// 0x0000000140C91880
int sub_0000000140C91880(Object_140C91880* pArg1, Object_140C91880_1* pArg2)
{
    if (Byte(pArg1->n8C) != Byte(pArg2->n8C))
        return 1;
    return 0;
}
