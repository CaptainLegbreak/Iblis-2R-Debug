// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142D92210;
struct Object_142D92210_1;
struct Object_142D92210_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_142D92210
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

// 0x0000000142D92210
bool sub_0000000142D92210(Object_142D92210* pArg1, Object_142D92210_1* pArg2)
{
    return pArg1->n18 != pArg2->n18 || pArg1->n14 != pArg2->n14 || Byte(pArg1->n08) != Byte(pArg2->n08);
}
