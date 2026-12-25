// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B91680;
struct Object_144B91680
{
    char _unk0x00[0x26];
    unsigned char n26;                      // 0x26
};

void sub_0000000144B8FFC0(void*);   // 0x0000000144B8FFC0

// 0x0000000144B91680
void sub_0000000144B91680(Object_144B91680* pArg1, unsigned char nArg2)
{
    sub_0000000144B8FFC0(pArg1);
    pArg1->n26 = nArg2;
}
