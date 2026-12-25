// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFED50;
struct Object_142DFED50
{
    char _unk0x00[0xD4];
    unsigned char nD4;                      // 0xD4
};

// 0x0000000142DFED50
void sub_0000000142DFED50(Object_142DFED50* pArg1, unsigned char nArg2)
{
    pArg1->nD4 = (unsigned char)(pArg1->nD4 | nArg2);
}
