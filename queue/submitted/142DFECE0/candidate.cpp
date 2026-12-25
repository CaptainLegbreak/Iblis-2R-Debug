// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFECE0;
struct Object_142DFECE0
{
    char _unk0x00[0x8A];
    unsigned char n8A;                      // 0x8A
};

// 0x0000000142DFECE0
void sub_0000000142DFECE0(Object_142DFECE0* pArg1, unsigned char nArg2)
{
    pArg1->n8A = (unsigned char)(pArg1->n8A | nArg2);
}
