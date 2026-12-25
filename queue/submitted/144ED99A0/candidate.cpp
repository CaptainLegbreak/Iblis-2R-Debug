// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ED99A0;
struct Object_144ED99A0
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};

void sub_0000000144ED9680(void*);   // 0x0000000144ED9680

// 0x0000000144ED99A0
void sub_0000000144ED99A0(Object_144ED99A0* pArg1, unsigned char nArg2)
{
    sub_0000000144ED9680(pArg1);
    pArg1->n34 = nArg2;
}
