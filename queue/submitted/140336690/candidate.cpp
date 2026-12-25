// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xDCC];
    unsigned char nDCC;                     // 0xDCC
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0

// 0x0000000140336690
bool sub_0000000140336690()
{
    return Byte(GetGlobalInitParams()->nDCC) != Byte(0) ? true : false;
}
