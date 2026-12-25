// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A86370;
struct Object_144A86370
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_0000000144A86760(void*);   // 0x0000000144A86760

// 0x0000000144A86370
void sub_0000000144A86370(Object_144A86370* pArg1, unsigned char nArg2)
{
    sub_0000000144A86760(pArg1);
    pArg1->n50 = nArg2;
}
