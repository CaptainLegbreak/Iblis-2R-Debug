// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A69F00;
struct Object_144A69F00
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000144A6D9E0(void*, int);   // 0x0000000144A6D9E0

// 0x0000000144A69F00
void sub_0000000144A69F00(Object_144A69F00* pArg1, int nArg2)
{
    sub_0000000144A6D9E0(&pArg1->n18, nArg2);
}
