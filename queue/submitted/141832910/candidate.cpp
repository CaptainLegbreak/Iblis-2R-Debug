// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141832910;
struct Object_141832910_1;
struct Object_141832910_1
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x14];
};
struct Object_141832910
{
    Object_141832910_1* p00;                // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x0000000141832910
bool sub_0000000141832910(Object_141832910* pArg1, int nArg2)
{
    return nArg2 >= 0 && nArg2 < pArg1->n0C && pArg1->p00[nArg2].n88 == nArg2;
}
