// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern unsigned char g_0000000149DCCEF4;   // 0x0000000149DCCEF4
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void sub_000000014053D6B0(unsigned char, unsigned int, int);   // 0x000000014053D6B0

// 0x0000000140578470
void sub_0000000140578470()
{
    if (!g_0000000149DCCEF4)
    {
        g_0000000149DCCEF4 = 1;
        sub_000000014053D6B0(sub_00000001403341C0()->n9CF, 211, 1);
    }
}
