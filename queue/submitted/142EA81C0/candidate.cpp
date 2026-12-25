// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EA81C0;
struct Object_142EA81C0
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};

// 0x0000000142EA81C0
int sub_0000000142EA81C0(Object_142EA81C0* pArg1)
{
    return pArg1->n1A & 1;
}
