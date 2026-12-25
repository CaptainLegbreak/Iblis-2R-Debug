// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B90BE0;
struct Object_144B90BE0
{
    char _unk0x00[0x27];
    unsigned char n27;                      // 0x27
};

void sub_0000000144B8F4C0(void*);   // 0x0000000144B8F4C0

// 0x0000000144B90BE0
void sub_0000000144B90BE0(Object_144B90BE0* pArg1, unsigned char nArg2)
{
    sub_0000000144B8F4C0(pArg1);
    pArg1->n27 = nArg2;
}
