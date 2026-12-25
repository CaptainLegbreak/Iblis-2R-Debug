// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142D92520;
struct Object_142D92520
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1B];
    int n1C;                                // 0x1C
};

// 0x0000000142D92520
bool sub_0000000142D92520(void* pArg1, Object_142D92520* pArg2)
{
    return pArg2->n1C != 1 || Byte(pArg2->n00) != Byte(2);
}
