// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CADE50;
struct Object_140CADE50
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x0000000140CADE50
int sub_0000000140CADE50(int nArg1, Object_140CADE50* pArg2)
{
    return (nArg1 + pArg2->n08) * pArg2->n0C / pArg2->n10;
}
