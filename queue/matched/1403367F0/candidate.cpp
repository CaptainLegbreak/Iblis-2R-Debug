// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x641];
    unsigned char n641;                     // 0x641
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0

// 0x00000001403367F0
bool sub_00000001403367F0()
{
    return Byte(sub_00000001403341C0()->n641) != Byte(0) ? true : false;
}
