// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C8FFD0;
struct Object_140C8FFD0
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x1];
    int n108;                               // 0x108
};

bool sub_0000000140A0DB40(unsigned char, int, unsigned char);   // 0x0000000140A0DB40

// 0x0000000140C8FFD0
bool sub_0000000140C8FFD0(Object_140C8FFD0* pArg1)
{
    return Byte(pArg1->n106) != Byte(1) && sub_0000000140A0DB40(pArg1->n106, pArg1->n104, pArg1->n108 != 0);
}
