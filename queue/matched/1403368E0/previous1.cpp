// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1E62];
    unsigned char n1E62;                    // 0x1E62
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0

// 0x00000001403368E0
bool sub_00000001403368E0()
{
    return sub_00000001403341C0()->n1E62 == 0;
}
