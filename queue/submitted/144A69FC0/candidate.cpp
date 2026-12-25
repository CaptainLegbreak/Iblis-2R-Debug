// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A69FC0;
struct Object_144A69FC0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_0000000144A6D770(void*, int);   // 0x0000000144A6D770

// 0x0000000144A69FC0
void sub_0000000144A69FC0(Object_144A69FC0* pArg1, int nArg2)
{
    sub_0000000144A6D770(&pArg1->n48, nArg2);
}
