// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ED9A20;
struct Object_144ED9A20
{
    char _unk0x00[0x35];
    unsigned char n35;                      // 0x35
};

void sub_0000000144ED9700(void*);   // 0x0000000144ED9700

// 0x0000000144ED9A20
void sub_0000000144ED9A20(Object_144ED9A20* pArg1, unsigned char nArg2)
{
    sub_0000000144ED9700(pArg1);
    pArg1->n35 = nArg2;
}
