// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140914810;
struct Object_140914810
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x0000000140914810
int sub_0000000140914810(Object_140914810* pArg1)
{
    if (!pArg1)
        return 6;
    Object_140914810* pLocal1 = pArg1;
    return pLocal1->n08;
}
