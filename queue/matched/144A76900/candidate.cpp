// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A76900;
struct Object_144B01D40_1;
struct Object_144A76900
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    int n118;                               // 0x118
};

void sub_0000000144B01D40(Object_144B01D40_1*);   // 0x0000000144B01D40

// 0x0000000144A76900
void sub_0000000144A76900(Object_144A76900* pArg1)
{
    pArg1->n118 = 0;
    sub_0000000144B01D40((Object_144B01D40_1*)(&pArg1->nC0));
}
