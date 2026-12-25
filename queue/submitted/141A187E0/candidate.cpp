// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A187E0;
struct Object_141A187E0
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};

// 0x0000000141A187E0
void sub_0000000141A187E0(Object_141A187E0* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        pArg1->n1A |= 128;
        return;
    }
    pArg1->n1A &= 127;
}
