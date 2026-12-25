// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void sub_000000014086F760(unsigned char);   // 0x000000014086F760

// 0x000000014067BBE0
void sub_000000014067BBE0(void* pArg1)
{
    sub_000000014086F760(sub_00000001403341C0()->n9CF);
}
