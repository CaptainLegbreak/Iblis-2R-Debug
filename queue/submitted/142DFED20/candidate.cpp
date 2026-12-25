// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFED20;
struct Object_142DFED20
{
    char _unk0x00[0x59];
    unsigned char n59;                      // 0x59
};

// 0x0000000142DFED20
void sub_0000000142DFED20(Object_142DFED20* pArg1, unsigned char nArg2)
{
    pArg1->n59 = (unsigned char)(pArg1->n59 | nArg2);
}
