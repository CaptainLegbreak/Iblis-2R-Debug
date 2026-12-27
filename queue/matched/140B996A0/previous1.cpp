// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140B996A0;
struct Object_140B996A0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

// 0x0000000140B996A0
bool sub_0000000140B996A0(Object_140B996A0* pArg1)
{
    return Byte(pArg1->n106) == Byte(3);
}
