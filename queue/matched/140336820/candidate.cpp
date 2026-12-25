// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xB5A];
    unsigned char nB5A;                     // 0xB5A
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0

// 0x0000000140336820
bool sub_0000000140336820()
{
    return Byte(sub_00000001403341C0()->nB5A) != Byte(0) ? true : false;
}
