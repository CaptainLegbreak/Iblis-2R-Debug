// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14036F980;
struct Object_14036F980
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x000000014036F980
unsigned char sub_000000014036F980(Object_14036F980* pArg1)
{
    int nLocal1 = pArg1->n10;
    if (nLocal1 != 91 && nLocal1 != 92 && nLocal1 != 93)
    {
    }
    else
        return 1;
    return 0;
}
