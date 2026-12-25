// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xDCC];
    unsigned char nDCC;                     // 0xDCC
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0

// 0x0000000140336690
bool sub_0000000140336690()
{
    return Byte(sub_00000001403341C0()->nDCC) != Byte(0) ? true : false;
}
