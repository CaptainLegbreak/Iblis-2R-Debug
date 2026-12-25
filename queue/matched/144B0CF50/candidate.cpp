// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CF50;
struct Object_144B0CF50
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};

void sub_0000000144B0CE10(void*);   // 0x0000000144B0CE10

// 0x0000000144B0CF50
void sub_0000000144B0CF50(Object_144B0CF50* pArg1, int nArg2)
{
    sub_0000000144B0CE10(pArg1);
    pArg1->nA8 = nArg2;
}
