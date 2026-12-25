// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E0C080;
struct Object_142E0C080
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

// 0x0000000142E0C080
bool sub_0000000142E0C080(Object_142E0C080* pArg1)
{
    return pArg1->n58 == 0 || pArg1->n58 == 1;
}
