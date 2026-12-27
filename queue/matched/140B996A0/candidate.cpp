// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

// 0x0000000140B996A0
bool sub_0000000140B996A0(D2GameStrc* pArg1)
{
    return Byte(pArg1->gameVersion) == Byte(3);
}
