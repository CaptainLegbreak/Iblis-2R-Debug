// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141832C50;
struct Object_141832C50_1;
struct Object_141832C50_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x2C];
};
struct Object_141832C50
{
    Object_141832C50_1* p00;                // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x0000000141832C50
bool sub_0000000141832C50(Object_141832C50* pArg1, int nArg2)
{
    return nArg2 >= 0 && nArg2 < pArg1->n0C && pArg1->p00[nArg2].n20 == nArg2;
}
