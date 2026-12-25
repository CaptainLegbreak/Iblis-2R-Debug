// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141579D20;
struct Object_141579D20
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC];
    unsigned char n45;                      // 0x45
};

extern unsigned char g_0000000145F93CF7;   // 0x0000000145F93CF7
void sub_0000000141575F30(void*, unsigned char);   // 0x0000000141575F30

// 0x0000000141579D20
void sub_0000000141579D20(Object_141579D20* pArg1)
{
    pArg1->n45 = 0;
    sub_0000000141575F30(&pArg1->n38, g_0000000145F93CF7);
}
