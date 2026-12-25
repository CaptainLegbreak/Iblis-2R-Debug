// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141832550;
struct Object_141832550_1;
struct Object_141832550_1
{
    int n00;                                // 0x00
    char _unk0x04[0x1BC];
};
struct Object_141832550
{
    Object_141832550_1* p00;                // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x0000000141832550
bool sub_0000000141832550(Object_141832550* pArg1, int nArg2)
{
    return nArg2 >= 0 && nArg2 < pArg1->n0C && pArg1->p00[nArg2].n00 == nArg2;
}
