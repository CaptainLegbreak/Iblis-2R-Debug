// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144BFA570;
struct Object_144BFA570
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};

void sub_0000000144BF9D80(void*);   // 0x0000000144BF9D80

// 0x0000000144BFA570
void sub_0000000144BFA570(Object_144BFA570* pArg1, unsigned char nArg2)
{
    sub_0000000144BF9D80(pArg1);
    pArg1->n44 = nArg2;
}
