// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E2B8A0;
struct Object_142E2B8A0
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
};

// 0x0000000142E2B8A0
bool sub_0000000142E2B8A0(Object_142E2B8A0* pArg1, int nArg2)
{
    return pArg1->n10 + nArg2 < pArg1->n0C;
}
