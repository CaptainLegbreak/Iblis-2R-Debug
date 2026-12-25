// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A187A0;
struct Object_141A187A0
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};

// 0x0000000141A187A0
bool sub_0000000141A187A0(Object_141A187A0* pArg1)
{
    return (pArg1->n1A & 0x80) != 0;
}
