// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x65C];
    unsigned short wFlags65C;               // 0x65C
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0

// 0x0000000140348600
int sub_0000000140348600()
{
    return (sub_00000001403341C0()->wFlags65C & 4) != 0 ? 1 : 0;
}
