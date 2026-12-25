// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A85D30;
struct Object_144A85D30
{
    char _unk0x00[0x45];
    unsigned char n45;                      // 0x45
};

void sub_0000000144A864A0(void*);   // 0x0000000144A864A0

// 0x0000000144A85D30
void sub_0000000144A85D30(Object_144A85D30* pArg1, unsigned char nArg2)
{
    sub_0000000144A864A0(pArg1);
    pArg1->n45 = nArg2;
}
